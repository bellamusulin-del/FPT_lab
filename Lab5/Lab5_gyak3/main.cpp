#include <iostream>
#include <sstream>
#include <string>
#include <stdexcept>
#include "AbstractStack.h"
#include "StaticStack.h"
#include "ListStack.h"

using namespace std;

int hibakSzama = 0;

void ellenoriz(const string& leiras, bool feltetel) {
    if (feltetel) {
        cout << "  OK  " << leiras << endl;
    }
    else {
        cout << "  HIBA " << leiras << endl;
        hibakSzama++;
    }
}

bool popDobKivetelt(AbstractStack& stack) {
    try {
        stack.pop();
    }
    catch (const underflow_error&) {
        return true;
    }
    return false;
}

bool peekDobKivetelt(AbstractStack& stack) {
    try {
        stack.peek();
    }
    catch (const underflow_error&) {
        return true;
    }
    return false;
}

void tesztel(AbstractStack& stack) {
    cout << " 1. forgatokonyv: uj verem ures" << endl;
    ellenoriz("isEmpty() igaz", stack.isEmpty());

    cout << " 2. forgatokonyv: push 1,2,3 majd pop (LIFO sorrend)" << endl;
    stack.push(1);
    stack.push(2);
    stack.push(3);
    ellenoriz("pop = 3", stack.pop() == 3);
    ellenoriz("pop = 2", stack.pop() == 2);
    ellenoriz("pop = 1", stack.pop() == 1);
    ellenoriz("a verem ures", stack.isEmpty());

    cout << " 3. forgatokonyv: valtakozo push/pop" << endl;
    stack.push(10);
    bool valtakozoEredmeny = stack.pop() == 10;
    stack.push(20);
    stack.push(30);
    valtakozoEredmeny = valtakozoEredmeny && stack.pop() == 30;
    stack.push(40);
    valtakozoEredmeny = valtakozoEredmeny && stack.pop() == 40;
    valtakozoEredmeny = valtakozoEredmeny && stack.pop() == 20;
    ellenoriz("valtakozo muveletek utan helyes ertekek es ures verem", valtakozoEredmeny && stack.isEmpty());

    cout << " 4. forgatokonyv: peek nem veszi ki az elemet" << endl;
    stack.push(5);
    ellenoriz("peek = 5 es a verem nem ures", stack.peek() == 5 && !stack.isEmpty());
    ellenoriz("ujabb peek is 5", stack.peek() == 5);
    stack.pop();

    cout << " 5. forgatokonyv: pop ures veremre" << endl;
    ellenoriz("underflow_error kivetel", popDobKivetelt(stack));

    cout << " 6. forgatokonyv: peek ures veremre" << endl;
    ellenoriz("underflow_error kivetel", peekDobKivetelt(stack));

    cout << " 7. forgatokonyv: kiuritese utan ujra ures" << endl;
    stack.push(7);
    stack.pop();
    ellenoriz("isEmpty() igaz es pop kivetelt dob", stack.isEmpty() && popDobKivetelt(stack));

    cout << " 8. forgatokonyv: negativ szamok es nulla" << endl;
    stack.push(-4);
    stack.push(0);
    stack.push(-9);
    bool negativEredmeny = stack.pop() == -9 && stack.pop() == 0 && stack.pop() == -4;
    ellenoriz("-9, 0, -4 sorrendben jon vissza", negativEredmeny);

    cout << " 9. forgatokonyv: 1000 elem" << endl;
    for (int value = 0; value < 1000; value++) {
        stack.push(value);
    }
    bool ezerElemEredmeny = stack.peek() == 999;
    for (int value = 999; value >= 0; value--) {
        if (stack.pop() != value) {
            ezerElemEredmeny = false;
        }
    }
    ellenoriz("1000 elem forditott sorrendben jon vissza, a verem ures", ezerElemEredmeny && stack.isEmpty());

    cout << "10. forgatokonyv: tobb kor push/pop" << endl;
    bool kerekEredmeny = true;
    for (int round = 0; round < 5; round++) {
        stack.push(round);
        stack.push(round * 10);
        if (stack.pop() != round * 10) {
            kerekEredmeny = false;
        }
    }
    for (int round = 4; round >= 0; round--) {
        if (stack.pop() != round) {
            kerekEredmeny = false;
        }
    }
    ellenoriz("helyes ertekek, a verem ures", kerekEredmeny && stack.isEmpty());
}

void tesztelOperatorok(AbstractStack& stack) {
    istringstream inputNumbers("4 8 15");
    inputNumbers >> stack;
    inputNumbers >> stack;
    inputNumbers >> stack;
    ellenoriz(">> : a beolvasott szamok a verembe kerultek", stack.peek() == 15);

    ostringstream outputText;
    outputText << stack;
    ellenoriz("<< : a kiiras [15 8 4] (a teteje elol)", outputText.str() == "[15 8 4]");

    stack.pop();
    stack.pop();
    stack.pop();
}

void tesztelStaticStackMasolas() {
    StaticStack a(10);
    a.push(1);
    a.push(2);
    a.push(3);

    StaticStack b(a);
    a.pop();
    ellenoriz("StaticStack b(a); a.pop(); -> b valtozatlan (teteje 3)", b.peek() == 3);
    ellenoriz("a teteje 2 lett", a.peek() == 2);

    StaticStack c(b);
    ostringstream outputOfB;
    ostringstream outputOfC;
    outputOfB << b;
    outputOfC << c;
    ellenoriz("a masolat sorrendje azonos az eredetivel", outputOfB.str() == outputOfC.str());

    StaticStack d(5);
    d = b;
    b.pop();
    ellenoriz("operator=: d fuggetlen b-tol (teteje 3)", d.peek() == 3);

    StaticStack& alias = d;
    d = alias;
    ellenoriz("onertekadas biztonsagos", d.peek() == 3);

    StaticStack smallStack(2);
    smallStack.push(1);
    smallStack.push(2);
    bool overflowThrown = false;
    try {
        smallStack.push(3);
    }
    catch (const overflow_error&) {
        overflowThrown = true;
    }
    ellenoriz("teli veremre push overflow_error-t dob", overflowThrown);
}

void tesztelListStackMasolas() {
    ListStack a;
    a.push(1);
    a.push(2);
    a.push(3);

    ListStack b(a);
    a.pop();
    ellenoriz("ListStack b(a); a.pop(); -> b valtozatlan (teteje 3)", b.peek() == 3);
    ellenoriz("a teteje 2 lett", a.peek() == 2);

    ListStack c(b);
    ostringstream outputOfB;
    ostringstream outputOfC;
    outputOfB << b;
    outputOfC << c;
    ellenoriz("a masolat sorrendje azonos az eredetivel", outputOfB.str() == outputOfC.str());

    ListStack d;
    d.push(99);
    d = b;
    b.pop();
    ellenoriz("operator=: d fuggetlen b-tol (teteje 3)", d.peek() == 3);

    ListStack& alias = d;
    d = alias;
    ellenoriz("onertekadas biztonsagos", d.peek() == 3);
}

int main() {
    StaticStack staticStack(1000);
    ListStack listStack;

    cout << "tesztel(StaticStack) " << endl;
    tesztel(staticStack);
    cout << endl << " tesztel(ListStack)" << endl;
    tesztel(listStack);

    cout << endl << " << es >> operatorok" << endl;
    cout << "StaticStack:" << endl;
    tesztelOperatorok(staticStack);
    cout << "ListStack:" << endl;
    tesztelOperatorok(listStack);

    cout << endl << "StaticStack masolas" << endl;
    tesztelStaticStackMasolas();
    cout << endl << "ListStack masolas" << endl;
    tesztelListStackMasolas();

    cout << endl << "Hibak szama: " << hibakSzama << endl;
    if (hibakSzama > 0) {
        cout << "Minden hibanal dontsd el: a veremben vagy a tesztben van a hiba?" << endl;
    }

    return 0;
}