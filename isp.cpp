#include <iostream>
using namespace std;

// ISP: separate capabilities keep clients free of unused scanner operations.
class Printer {
public:
    virtual void print() = 0;
    virtual ~Printer() = default;
};

class Scanner {
public:
    virtual void scan() = 0;
    virtual ~Scanner() = default;
};

class BasicPrinter : public Printer {
public:
    void print() override {
        cout << "Printing document..." << endl;
    }
};

class AllInOne : public Printer, public Scanner {
public:
    void print() override {
        cout << "Printing document..." << endl;
    }

    void scan() override {
        cout << "Scanning document..." << endl;
    }
};

int main() {
    BasicPrinter basicPrinter;
    AllInOne allInOne;

    Printer& printer = basicPrinter;
    printer.print();

    Printer& allInOnePrinter = allInOne;
    Scanner& scanner = allInOne;
    allInOnePrinter.print();
    scanner.scan();

    return 0;
}