#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int total = 0;
    char choice;
    do {
        int roll = rand()%6+1;
        total += roll;
        cout << "You rolled " << roll << ". Total = " << total << endl;
        if (total >= 21) break;
        cout << "Roll again? (y/n): ";
        cin >> choice;
    } while (choice == 'y');
    if (total == 21) cout << "You win! 🎉" << endl;
    else if (total > 21) cout << "You lose! 💀" << endl;
    else cout << "Final score: " << total << endl;
    return 0;
}
