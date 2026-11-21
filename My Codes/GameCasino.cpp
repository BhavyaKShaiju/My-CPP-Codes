#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;


// ---------------- PLAYER CLASS ----------------

class Player
{
private:

    string name;
    int balance;

    int totalGames;
    int wins;
    int losses;

public:

    // Constructor
    Player(string playerName, int initialBalance)
    {
        name = playerName;
        balance = initialBalance;

        totalGames = 0;
        wins = 0;
        losses = 0;
    }

    string getName()
    {
        return name;
    }

    int getBalance()
    {
        return balance;
    }

    // Deposit money
    void deposit(int amount)
    {
        if (amount <= 0)
        {
            cout << "Invalid deposit amount\n";
            return;
        }

        balance += amount;

        cout << "Deposit successful\n";
    }

    // Place bet
    bool placeBet(int amount)
    {
        if (amount < 10 || amount > 1000)
        {
            cout << "Bet should be between 10 and 1000\n";
            return false;
        }

        if (amount > balance)
        {
            cout << "Insufficient balance\n";
            return false;
        }

        balance -= amount;

        return true;
    }

    // Add winnings
    void addWinnings(int amount)
    {
        balance += amount;
    }

    // Update statistics
    void updateStatistics(bool won)
    {
        totalGames++;

        if (won)
            wins++;
        else
            losses++;
    }

    // Display balance
    void displayBalance()
    {
        cout << "\nCurrent balance: Rs." << balance << endl;
    }

    // Display statistics
    void displayStatistics()
    {
        cout << "\n------ PLAYER STATISTICS ------\n";

        cout << "Name: " << name << endl;

        cout << "Total Games: " << totalGames << endl;

        cout << "Wins: " << wins << endl;

        cout << "Losses: " << losses << endl;

        cout << "Balance: Rs." << balance << endl;
    }
};


// ---------------- BASE GAME CLASS ----------------

class Game
{
public:

    virtual void startGame(Player& player) = 0;

    virtual ~Game() {}
};


// ---------------- DERIVED GAME CLASS ----------------

class NumberGuessingGame : public Game
{
public:

    void startGame(Player& player)
    {
        int bet;

        cout << "\nEnter your betting amount: ";

        cin >> bet;

        // Place bet
        if (!player.placeBet(bet))
        {
            return;
        }

        int guess;

        cout << "Guess a number between 1 and 6: ";

        cin >> guess;

        // Validate guess
        if (guess < 1 || guess > 6)
        {
            cout << "Invalid guess. You lost the bet.\n";

            player.updateStatistics(false);

            player.displayBalance();

            return;
        }

        // Generate random number
        int randomNumber = rand() % 6 + 1;

        cout << "\nComputer generated: "
             << randomNumber << endl;

        if (guess == randomNumber)
        {
            cout << "\nCongratulations! You won!\n";

            int winnings = bet * 5;

            player.addWinnings(winnings);

            cout << "You won Rs." << winnings << endl;

            player.updateStatistics(true);
        }
        else
        {
            cout << "\nSorry! You lost the bet.\n";

            player.updateStatistics(false);
        }

        player.displayBalance();
    }
};


// ---------------- MAIN FUNCTION ----------------

int main()
{
    // Initialize random number generator
    srand(time(0));

    string name;

    cout << "Enter player name: ";

    getline(cin, name);

    if (name.empty())
    {
        cout << "Player name cannot be empty.\n";
        return 0;
    }

    // Create player
    Player player(name, 1000);

    // Create game object
    NumberGuessingGame numberGame;

    // Runtime polymorphism
    Game& game = numberGame;

    int choice;

    do
    {
        cout << "\n========== CASINO GAME ==========\n";

        cout << "1. Play Game\n";

        cout << "2. Deposit Money\n";

        cout << "3. Check Balance\n";

        cout << "4. Player Statistics\n";

        cout << "5. Exit\n";

        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice)
        {
            case 1:

                game.startGame(player);

                break;

            case 2:
            {
                int amount;

                cout << "Enter deposit amount: ";

                cin >> amount;

                player.deposit(amount);

                break;
            }

            case 3:

                player.displayBalance();

                break;

            case 4:

                player.displayStatistics();

                break;

            case 5:

                cout << "Thank you for playing!\n";

                break;

            default:

                cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}
