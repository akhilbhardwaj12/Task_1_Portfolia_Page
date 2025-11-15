#include <iostream>
#include <chrono>
#include <thread>
using namespace std;

// Function to print a character with delay
void printWithDelay(char c, int delay_ms) {
    cout << c << flush;
    this_thread::sleep_for(chrono::milliseconds(delay_ms));
}

int main() {
    string message = "I LOVE YOU";
    int delay = 300; // 300 milliseconds delay between characters

    cout << "Sending a special message:\n\n";

    for (char c : message) {
        if (c == ' ') {
            cout << "  "; // Extra space for word gap
        } else {
            printWithDelay(c, delay);
        }
    }
    cout << "\n\n❤❤❤" << endl;

    return 0;
}
