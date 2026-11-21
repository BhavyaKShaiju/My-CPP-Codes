#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

class CoinGame
{
private:
    int wins;
    int losses;

public:
    CoinGame()
    {
        wins = 0;
        losses = 0;
        srand(time(0));
    }

    void play()
    {
        char choice;

        cout << "Choose Head (H) or Tail (T): ";
        cin >> choice;

        choice = toupper(choice);

        int flip = rand() % 2; // 0 = Head, 1 = Tail

        char result = (flip == 0) ? 'H' : 'T';

        cout << "Coin Result: "
             << ((result == 'H') ? "Head" : "Tail")
             << endl;

        if (choice == result)
        {
            cout << "You Won!" << endl;
            wins++;
        }
        else
        {
            cout << "You Lost!" << endl;
            losses++;
        }
    }

    void displayScore()
    {
        cout << "\n------ Score Board ------\n";
        cout << "Wins   : " << wins << endl;
        cout << "Losses : " << losses << endl;
    }
};

int main()
{
    CoinGame game;

    char again;

    do
    {
        game.play();

        cout << "\nPlay Again? (Y/N): ";
        cin >> again;

    } while (toupper(again) == 'Y');

    game.displayScore();

    return 0;
}
