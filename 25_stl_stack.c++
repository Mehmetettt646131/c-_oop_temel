#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> sayilar;
    sayilar.push(10);
    sayilar.push(20);
    sayilar.push(30);

    // Stack içindeki elemanları yazdır   stack for ile yazdırılmaz.
    while (!sayilar.empty()) {
        cout << sayilar.top() << endl; // En üstteki elemanı yazdır
        sayilar.pop(); // En üstteki elemanı çıkar
    }

    return 0;
}