#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cctype>

using namespace std;

class StonePaperScissors
{
private:
    int wins;
    int losses;
    int draws;

public:
    StonePaperScissors()
    {
        wins = losses = draws = 0;
        srand(time(0));
    }

    void play()
    {
        char userChoice;

        cout << "\nEnter S for Stone, P for Paper, R for Scissors: ";
        cin >> userChoice;

        userChoice = toupper(userChoice);

        int computer = rand() % 3;

        char computerChoice;

        if (computer == 0)
            computerChoice = 'S';
        else if (computer == 1)
            computerChoice = 'P';
        else
            computerChoice = 'R';

        cout << "Computer chose: ";

        if (computerChoice == 'S')
            cout << "Stone";
        else if (computerChoice == 'P')
            cout << "Paper";
        else
            cout << "Scissors";

        cout << endl;

        if (userChoice == computerChoice)
        {
            cout << "It's a Draw!" << endl;
            draws++;
        }
        else if ((userChoice == 'S' && computerChoice == 'R') ||
                 (userChoice == 'P' && computerChoice == 'S') ||
                 (userChoice == 'R' && computerChoice == 'P'))
        {
            cout << "You Win!" << endl;
            wins++;
        }
        else
        {
            cout << "Computer Wins!" << endl;
            losses++;
        }
    }

    void displayScore()
    {
        cout << "\n===== Final Score =====" << endl;
        cout << "Wins   : " << wins << endl;
        cout << "Losses : " << losses << endl;
        cout << "Draws  : " << draws << endl;
    }
};

int main()
{
    StonePaperScissors game;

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
