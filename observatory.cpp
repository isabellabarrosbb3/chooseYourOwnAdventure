#include <iostream>
using namespace std;

int main() {
    // The battery level changes as you make choices.
    int battery = 3;
    int route = 0;
    int action = 0;

    cout << "=== The Last Signal ===\n";
    cout << "A meteor shower is about to start. The observatory's radio\n";
    cout << "is offline, and the school astronomy club is waiting for your signal.\n";
    cout << "Your battery has " << battery << " units of power.\n\n";

    cout << "How will you reach the radio room?\n";
    cout << "1. Ride the lift (uses 2 battery units).\n";
    cout << "2. Take the stairs (uses no power).\n";
    cout << "Enter 1 or 2: ";
    cin >> route;

    if (route == 1) {
        battery = battery - 2;
        cout << "\nThe lift carries you straight to the radio room.\n";
    } else if (route == 2) {
        cout << "\nYou climb the stairs and reach the radio room.\n";
    } else {
        cout << "That choice isn't on the menu. Run the game again and enter 1 or 2.\n";
        return 0;
    }

    cout << "Battery remaining: " << battery << "\n\n";
    cout << "The radio needs at least 2 units of power to send a signal.\n";
    cout << "1. Try sending the signal now.\n";
    cout << "2. Use the backup charger (adds 1 unit), then send the signal.\n";
    cout << "Enter 1 or 2: ";
    cin >> action;

    if (action == 2) {
        battery = battery + 1;
        cout << "\nThe charger brings your battery to " << battery << " units.\n";
    } else if (action != 1) {
        cout << "That choice isn't on the menu. Run the game again and enter 1 or 2.\n";
        return 0;
    }

    if (battery >= 2) {
        cout << "\nSignal sent! The club sees the first meteor just in time.\n";
    } else {
        cout << "\nThe radio goes dark. The club is still waiting for your signal.\n";
    }

    return 0;
}
