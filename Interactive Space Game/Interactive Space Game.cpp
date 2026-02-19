// Interactive Space Game.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

void showIntroduction();

void displayStatus(int health, int oxygen, int day);

int getPlayerChoice();

string explore(int& oxygen);

void rest(int& health, int& oxygen);

int repairSystem();

bool isAlive(int health, int oxygen);

int main()
{
    srand((unsigned int)time(0));

    int health = 100;
    int oxygen = 100;
    int day = 1;

    showIntroduction();

    while (isAlive(health, oxygen))
    {
        displayStatus(health, oxygen, day);

        int choice = getPlayerChoice();

        if (choice == 1)
        {
            cout << explore(oxygen) << endl;
        }
        else if (choice == 2)
        {
            rest(health, oxygen);
        }
        else if (choice == 3)
        {
            int oxygenRecovered = repairSystem();
            oxygen += oxygenRecovered;
            cout << "You restored " << oxygenRecovered << " oxygen units!";
        }
        else
        {
            cout << "Invalid choice! You hesitate and waste time...";
            oxygen -= 5;
        }

        oxygen -= 10;

        if (oxygen < 30)
        {
            health -= 10;
            cout << "Low oxygen is damaging your health!";
        }

        day++;
    }

    cout << "GAME OVER";
    cout << "You survived " << day - 1 << " days on the station.";

}

void showIntroduction()
{
    cout << "You wake up alone on a damaged space station.";
    cout << "Life support systems are failing.";
    cout << "Your mission: Survive As Long As Possible";
}

void displayStatus(int health, int oxygen, int day)
{
    cout << "DAY: " << day << endl;
    cout << "Health: " << health << endl;
    cout << "Oxygen: " << oxygen << endl;
    cout << "Choose an action:";
    cout << "1. Explore the station";
    cout << "2. Rest";
    cout << "3. Repair oxygen system";
}

int getPlayerChoice()
{
    int choice;
    cout << "Enter your choice: ";
    cin >> choice;
    return choice;
}

string explore(int& oxygen)
{
    int event = rand() % 3;

    if (event == 0)
    {
        oxygen -= 15;
        return "You find nothing useful. Oxygen wasted.";
    }
    else if (event == 1)
    {
        oxygen += 20;
        return "You discovered emergency oxygen tanks!";
    }
    else
    {
        return "You found spare parts for repairs.";
    }
}


void rest(int& health, int& oxygen)
{
    health += 10;
    oxygen -= 5;
    cout << "You rest and recovered some health.";
}

int repairSystem()
{
    int recovered = rand() % 25 + 10;
    return recovered;
}

bool isAlive(int health, int oxygen)
{
    if (health <= 0 || oxygen <= 0)
    {
        return false;
    }
    return true;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
