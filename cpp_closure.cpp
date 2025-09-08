#include <iostream>
#include <functional>
using namespace std;

function<int()> makeCounter() {
    int count = 0;
    return [count]() mutable {
        count += 1;
        return count;
    };
}

int main() {
    auto c = makeCounter();
    cout << c() << " " << c() << "\n";
}