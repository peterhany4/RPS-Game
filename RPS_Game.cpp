#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>

using namespace std;

struct GameInfoSettings // Peter
{
    string PlayerOneName;
    string difficulty;
    int Rounds;
    int Score = 0;
};

int DisplayMenu();
void Play();
char UserChoice();
string ComputerChoice(string Game_mode, char Player_Choice);
string WhoIsTheWinner(char Player_Choice, string Computer_Choice, string Player_Name);
void YourScore(int Score);
string PlayerName();
string ChangeUserName(string Player_Name);
void DisplayInfo(const GameInfoSettings &Info);
int RoundsInGame();
string GameDifficulty();
void Show_Rules();
bool Accepting_Rules();

int main()  // Peter
{
    GameInfoSettings Info[1];

    char Player_Choice;
    string Computer_Choice;
    string The_Winner;
    int Computer_Score = 0;
    int Player_Score = 0;
    bool Notto_Display_Menu = true;
    string Display_Menu_Answer;
    int User_Choice;
    bool Looping = true;

    cout << "***************************\n";
    cout << "Rock, Paper, Scissors Game\n";
    cout << "***************************\n";
    Show_Rules();

    if (Accepting_Rules())
    {
        Info[0].PlayerOneName = PlayerName();
        cout << "#############\n";
        cout << "Hi " << Info[0].PlayerOneName << '\n';
        cout << "#############\n\n";
        cout << "***********************************\n";
        Info[0].Rounds = RoundsInGame();
        Info[0].difficulty = GameDifficulty();
        cout << "Game Started\n";
        cout << "**************\n";
        for (int i = 1; i <= Info[0].Rounds; i++)
        {
            Play();
            Player_Choice = UserChoice();
            Computer_Choice = ComputerChoice(Info[0].difficulty, Player_Choice);
            cout << "computer choice is: " << Computer_Choice << '\n';
            The_Winner = WhoIsTheWinner(Player_Choice, Computer_Choice, Info[0].PlayerOneName);

            if (The_Winner == Info[0].PlayerOneName || The_Winner == "Computer")
            {
                cout << The_Winner << " won this round\n";
                cout << "--------------------------------\n";
                cout << "--------------------------------\n";
                cout << "--------------------------------\n";
            }
            else
            {
                cout << "This round is " << The_Winner << '\n';
                cout << "--------------------------------\n";
                cout << "--------------------------------\n";
                cout << "--------------------------------\n";
            }
        }
        cout << "**********************\n";
        cout << "Tutorial has finished\n";
        cout << "**********************\n\n";
        cout << "Do you want to continue? (yes)/(no)\n";
        do
        {
            cin >> Display_Menu_Answer;

            for (char &CH : Display_Menu_Answer)
            {
                CH = toupper(CH);
            }
            if (cin.fail())
            {
                cout << "Please input a valid input!\n";
                cin.clear();
                cin.ignore(10000, '\n');
            }
            else
            {
                if (Display_Menu_Answer == "YES")
                {
                    Notto_Display_Menu = false;
                    do
                    {
                        User_Choice = DisplayMenu();

                        switch (User_Choice)
                        {
                        case 1:
                            Computer_Score = 0;
                            Player_Score = 0;
                            cout << "Game Started\n";
                            cout << "**************\n";
                            for (int i = 1; i <= Info[0].Rounds; i++)
                            {
                                Play();
                                Player_Choice = UserChoice();
                                Computer_Choice = ComputerChoice(Info[0].difficulty, Player_Choice);
                                cout << "computer choice is: " << Computer_Choice << '\n';
                                The_Winner = WhoIsTheWinner(Player_Choice, Computer_Choice, Info[0].PlayerOneName);

                                if (The_Winner == Info[0].PlayerOneName || The_Winner == "Computer")
                                {
                                    cout << The_Winner << " won this round\n";
                                    cout << "--------------------------------\n";
                                    cout << "--------------------------------\n";
                                    cout << "--------------------------------\n";
                                    if (The_Winner == Info[0].PlayerOneName)
                                    {
                                        Player_Score++;
                                    }
                                    else
                                    {
                                        Computer_Score++;
                                    }
                                }
                                else
                                {
                                    cout << "This round is " << The_Winner << '\n';
                                    cout << "--------------------------------\n";
                                    cout << "--------------------------------\n";
                                    cout << "--------------------------------\n";
                                }
                            }

                            if (Player_Score > Computer_Score)
                            {
                                cout << "Congratulation " << Info[0].PlayerOneName << '\n';
                                cout << "^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
                                cout << "^^^^^^^^^^^^^^^^^^^^^^^^^^^\n\n";
                                Info[0].Score++;
                            }
                            else if (Player_Score < Computer_Score)
                            {

                                cout << "Game Over\n";
                                cout << "^^^^^^^^^\n";
                                cout << "^^^^^^^^^\n\n";
                            }
                            else if (Player_Score == Computer_Score)
                            {
                                cout << "Draw\n";
                                cout << "^^^^\n";
                                cout << "^^^^\n\n";
                            }

                            break;
                        case 2:
                            YourScore(Info[0].Score);
                            break;
                        case 3:
                            Info[0].Rounds = RoundsInGame();
                            Info[0].difficulty = GameDifficulty();
                            break;
                        case 4:
                            Info[0].PlayerOneName = ChangeUserName(Info[0].PlayerOneName);
                            break;
                        case 5:
                            DisplayInfo(Info[0]);
                            break;
                        case 6:
                            Show_Rules();
                            break;
                        case 7:
                            cout << "Thanks for visiting our game <3";
                            return 0;
                        }
                    } while (Looping);
                }
                else if (Display_Menu_Answer == "NO")
                {
                    Notto_Display_Menu = false;
                    cout << "Thanks for visiting our game <3";
                    return 0;
                }
                else
                {
                    cout << Display_Menu_Answer << " not a valid answer!\n";
                }
            }

        } while (Notto_Display_Menu);
    }
    else
    {
        return 0;
    }

    return 0;
}

void Show_Rules() // Ahmad Magdy Hassan
{
    cout << "-Rock beats Scissors (Rock crushes Scissors).\n";
    cout << "-Scissors beats Paper (Scissors cut Paper).\n";
    cout << "-Paper beats Rock (Paper covers Rock).\n";
    cout << "-If both players choose the same option, the game is a tie.\n";
    cout << "-The game continues until one player wins 5 rounds.\n";
    cout << "-The first player to reach 5 wins is declared the overall winner.\n";
    cout << "******************************************************************\n";
}

bool Accepting_Rules() // Zyad
{
    bool Checker;
    bool Accept;
    string User_Answer;
    cout << "Type \"accept\" to continue or \"decline\" to exit\n";

    do
    {

        cin >> User_Answer;
        for (int i = 0; i < User_Answer.length(); ++i)
        {
            User_Answer[i] = tolower(User_Answer[i]);
        }

        if (User_Answer == "accept")
        {
            Accept = true;
            cout << "You have accepted the rules\n";
            cout << "***********************************\n";
            cin.clear();
            cin.ignore(10000, '\n');
            return Accept;
        }
        else if (User_Answer == "decline")
        {
            Accept = false;
            cout << "You have declined the rules. Exit the program\n";
            return Accept;
        }
        else
        {
            Checker = true;
            cout << User_Answer + " does not exist!\n";
        }
    } while (Checker);
    return Accept;
}

string PlayerName() // Anas
{
    string Name;
    cout << "User Name: ";
    getline(cin, Name);
    return Name;
}

string GameDifficulty() // Ahmad Magdy
{

    string Options[3] = {"Easy", "Normal", "Hard"};
    int Choose;
    bool Checker;
    cout << "Choose the difficulty: ";
    for (int i = 0; i < 3; i++)
    {
        cout << "(" << (i + 1) << ")" << Options[i] << " ";
    }
    cout << "\n";

    cout << "Choose from 1 to 3\n";

    do
    {
        cin >> Choose;

        if (cin.fail())
        {
            Checker = true;
            cout << "Invalid input!\n";
            cin.clear();
            cin.ignore(10000, '\n');
        }
        else
        {
            if (Choose == 1)
            {
                Checker = false;
                cout << "Your game is on " << Options[0] << " Mode\n";
                cout << "***********************************\n";
                return Options[0];
            }
            else if (Choose == 2)
            {
                Checker = false;
                cout << "Your game is on " << Options[1] << " Mode\n";
                cout << "***********************************\n";
                return Options[1];
            }
            else if (Choose == 3)
            {
                Checker = false;
                cout << "Your game is on " << Options[2] << " Mode\n";
                cout << "***********************************\n";
                return Options[2];
            }
            else
            {
                Checker = true;
                cout << "Try again..\n";
            }
        }
    } while (Checker);
    return " ";
}

int RoundsInGame() // Ahmad Magdy Hassan
{
    int Rounds;
    bool Checker = false;
    cout << "How many Rounds do you want a game?\n";
    cout << "( 1   -   3   -   5)\n";
    do
    {
        cin >> Rounds;
        if (cin.fail())
        {
            cout << "not a valid input\n";
            cin.clear();
            cin.ignore(10000, '\n');
            Checker = true;
        }
        else
        {
            switch (Rounds)
            {
            case 1:
                cout << "***********************************\n";
                return Rounds;
            case 3:
                cout << "***********************************\n";
                return Rounds;
            case 5:
                cout << "***********************************\n";
                return Rounds;
            default:
                Checker = true;
                cout << "Choose from ( 1   -   3   -   5)\n";
                break;
            }
        }
    } while (Checker);
    return 0;
}

void Play() // Zyad
{
    cout << "Choose: 'R' or 'P' or 'S'\n";
    cout << "'R' for Rock\n";
    cout << "'P' for Paper\n";
    cout << "'S' for Scissors\n";
}

char UserChoice()  // George
{
    bool Checker;
    char User_Choice;

    do
    {
        cout << "Your Choice: ";
        cin >> User_Choice;
        User_Choice = toupper(User_Choice);
        if (cin.peek() != '\n')
        {
            Checker = true;
            cout << "Choose: 'R' or 'P' or 'S'\n";
            cin.clear();
            cin.ignore(10000, '\n');
        }
        else
        {

            switch (User_Choice)
            {
            case 'R':
                return User_Choice;
            case 'P':
                return User_Choice;
            case 'S':
                return User_Choice;
            default:
                Checker = true;
                cout << "Choose: 'R' or 'P' or 'S'\n";
            }
        }

    } while (Checker);
    return ' ';
}

string ComputerChoice(string Game_mode, char Player_Choice)  // George
{
    int random_Choice;
    string Computer_Choice;

    srand(time(0));

    if (Game_mode == "Easy" && Player_Choice == 'R')
    {
        string Computer_Options[] = {"Scissors", "Rock", "Scissors", "Scissors", "Paper"};
        random_Choice = rand() % 5;
        Computer_Choice = Computer_Options[random_Choice];
        return Computer_Choice;
    }
    else if (Game_mode == "Easy" && Player_Choice == 'P')
    {
        string Computer_Options[] = {"Rock", "Paper", "Rock", "Rock", "Scissors"};
        random_Choice = rand() % 5;
        Computer_Choice = Computer_Options[random_Choice];
        return Computer_Choice;
    }
    else if (Game_mode == "Easy" && Player_Choice == 'S')
    {
        string Computer_Options[] = {"Paper", "Scissors", "Paper", "Paper", "Rock"};
        random_Choice = rand() % 5;
        Computer_Choice = Computer_Options[random_Choice];
        return Computer_Choice;
    }
    else if (Game_mode == "Normal" && Player_Choice == 'R')
    {
        string Computer_Options[] = {"Rock", "Scissors", "Rock", "Paper"};
        random_Choice = rand() % 4;
        Computer_Choice = Computer_Options[random_Choice];
        return Computer_Choice;
    }
    else if (Game_mode == "Normal" && Player_Choice == 'P')
    {
        string Computer_Options[] = {"Paper", "Rock", "Paper", "Scissors"};
        random_Choice = rand() % 4;
        Computer_Choice = Computer_Options[random_Choice];
        return Computer_Choice;
    }
    else if (Game_mode == "Normal" && Player_Choice == 'S')
    {
        string Computer_Options[] = {"Scissors", "Paper", "Scissors", "Rock"};
        random_Choice = rand() % 4;
        Computer_Choice = Computer_Options[random_Choice];
        return Computer_Choice;
    }
    else if (Game_mode == "Hard" && Player_Choice == 'R')
    {
        string Computer_Options[] = {"Paper", "Rock", "Paper", "Paper", "Scissors"};
        random_Choice = rand() % 5;
        Computer_Choice = Computer_Options[random_Choice];
        return Computer_Choice;
    }
    else if (Game_mode == "Hard" && Player_Choice == 'P')
    {
        string Computer_Options[] = {"Scissors", "Paper", "Scissors", "Scissors", "Rock"};
        random_Choice = rand() % 5;
        Computer_Choice = Computer_Options[random_Choice];
        return Computer_Choice;
    }
    else if (Game_mode == "Hard" && Player_Choice == 'S')
    {
        string Computer_Options[] = {"Rock", "Scissors", "Rock", "Rock", "Paper"};
        random_Choice = rand() % 5;
        Computer_Choice = Computer_Options[random_Choice];
        return Computer_Choice;
    }
    return " ";
}

string WhoIsTheWinner(char Player_Choice, string Computer_Choice, string Player_Name)  // Kerolos Youssef
{
    if (Player_Choice == 'R' && Computer_Choice == "Scissors")
    {
        return Player_Name;
    }
    else if (Player_Choice == 'R' && Computer_Choice == "Paper")
    {
        return "Computer";
    }
    else if (Player_Choice == 'R' && Computer_Choice == "Rock")
    {
        return "draw";
    }
    else if (Player_Choice == 'P' && Computer_Choice == "Rock")
    {
        return Player_Name;
    }
    else if (Player_Choice == 'P' && Computer_Choice == "Scissors")
    {
        return "Computer";
    }
    else if (Player_Choice == 'P' && Computer_Choice == "Paper")
    {
        return "draw";
    }
    else if (Player_Choice == 'S' && Computer_Choice == "Paper")
    {
        return Player_Name;
    }
    else if (Player_Choice == 'S' && Computer_Choice == "Rock")
    {
        return "Computer";
    }
    else if (Player_Choice == 'S' && Computer_Choice == "Scissors")
    {
        return "draw";
    }
    return " ";
}

void YourScore(int Score) // Abdo
{
    cout << "You won " << Score << " times against computer\n";
    cout << "***********************************\n";
}

int DisplayMenu() // Abdo
{
    bool Checker;
    int User_Choice;
    cout << "1. Play\n";
    cout << "2. Score\n";
    cout << "3. Game Settings\n";
    cout << "4. Change your user name\n";
    cout << "5. Game Information\n";
    cout << "6. The Rules of the game\n";
    cout << "7. Exit\n";
    cout << "**************************\n";

    do
    {

        cin >> User_Choice;

        if (cin.fail())
        {
            cout << "Retry..\n";
            cin.clear();
            cin.ignore(10000, '\n');
            Checker = true;
        }
        else
        {
            return User_Choice;
        }
    } while (Checker);

    return User_Choice;
}

string ChangeUserName(string Player_Name) // Anas
{
    string New_User_Name;
    cout << "Change " << Player_Name << " to: ";
    cin.ignore(10000, '\n');
    getline(cin, New_User_Name);
    cout << "***********************************\n";
    return New_User_Name;
}

void DisplayInfo(const GameInfoSettings &Info)  // Peter
{
    cout << "Player Name: " << Info.PlayerOneName << '\n';
    cout << "Player Score: " << Info.Score << '\n';
    cout << "Rounds: " << Info.Rounds << '\n';
    cout << "Difficulty: " << Info.difficulty << '\n';
    cout << "***********************************\n";
}