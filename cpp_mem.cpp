#include <iostream>
#include <memory>
using namespace std;

int main() {
    // BAD (manual, easy to leak on exceptions/early returns)
    int* p = new int(42);
    cout << *p << "\n";
    delete p;

    // GOOD (RAII smart pointer)
    unique_ptr<int> sp(new int(99));
    cout << *sp << "\n";

    return 0;
}
