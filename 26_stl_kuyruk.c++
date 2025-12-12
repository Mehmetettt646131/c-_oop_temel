#include <iostream>
#include <queue>

using namespace std;

int main() {
    queue<int> kuyruk;
    kuyruk.push(10);
    kuyruk.push(20);
    kuyruk.push(30);

    // Kuyruk içindeki elemanları yazdır
    while (!kuyruk.empty()) {
        cout << kuyruk.front() << endl; // En öndeki elemanı yazdır
        kuyruk.pop(); // En öndeki elemanı çıkar
    }

    return 0;
}