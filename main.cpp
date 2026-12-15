#include <iostream>

void drawboard(char *spaces);
void playermove(char *spaces, char player);
void computermove(char *spaces, char computer);
bool checkwinner(char *spaces, char player, char computer);
bool checktie(char *spaces);

int main()
{
    char spaces[9] = {' ', ' ', ' ',
                      ' ', ' ', ' ',
                      ' ', ' ', ' '};

    char player = 'X';
    char computer = 'O';
    bool running = true;
    drawboard(spaces);

    while (running)
    {
        playermove(spaces, player);


        // check
        if (checkwinner(spaces, player, computer))
        {
            drawboard(spaces);
            running = false;
            break;
        }
        else if (checktie(spaces))
        {
            drawboard(spaces);
            running = false;
            break;
        }

        computermove(spaces, computer);

        drawboard(spaces);

        // check
        if (checkwinner(spaces, player, computer))
        {
            drawboard(spaces);
            running = false;
            break;
        }
        else if (checktie(spaces))
        {
            drawboard(spaces);
            running = false;
            break;
        }
    }

    return 0;
}

void drawboard(char *spaces)
{
    std::cout << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[0] << "  |  " << spaces[1] << "  |  " << spaces[2] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[3] << "  |  " << spaces[4] << "  |  " << spaces[5] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[6] << "  |  " << spaces[7] << "  |  " << spaces[8] << "  " << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << '\n';
}
void playermove(char *spaces, char player)
{
    int spot;
    do
    {
        std::cout << "enter spot (1,2,...,9 from top left to bottom right)";
        std::cin >> spot;

        if (spot > 9 || spot < 1)
        {
            std::cout << "error, vaild outputs : 1,2,3,4,5,6,7,8,9";
        }
        else if (spaces[spot - 1] != ' ')
        {
            std::cout << "spot already full!! choose another";
        }
    } while (spot > 9 || spot < 1 || spaces[spot - 1] != ' ');

    spaces[spot - 1] = player;
}

void computermove(char *spaces, char computer)
{
    srand(time(0));
    int spot;

    while (true)
    {
        spot = rand() % 9;
        if (spaces[spot] == ' ')
        {
            spaces[spot] = computer;
            break;
        }
    }
}

bool checkwinner(char *spaces, char player, char computer)
{
    // rows
    if (spaces[0] != ' ' && spaces[0] == spaces[1] && spaces[1] == spaces[2])
    {
        spaces[0] == player ? std::cout << "player won" : std::cout << "computer won";
        return true;
    }
    else if (spaces[3] != ' ' && spaces[3] == spaces[4] && spaces[4] == spaces[5])
    {
        spaces[3] == player ? std::cout << "player won" : std::cout << "computer won";
        return true;
    }
    else if (spaces[6] != ' ' && spaces[6] == spaces[7] && spaces[7] == spaces[8])
    {
        spaces[6] == player ? std::cout << "player won" : std::cout << "computer won";
        return true;
    }
    // columns
    else if (spaces[0] != ' ' && spaces[0] == spaces[3] && spaces[3] == spaces[6])
    {
        spaces[0] == player ? std::cout << "player won" : std::cout << "computer won";
        return true;
    }
    else if (spaces[1] != ' ' && spaces[1] == spaces[4] && spaces[4] == spaces[7])
    {
        spaces[1] == player ? std::cout << "player won" : std::cout << "computer won";
        return true;
    }
    else if (spaces[2] != ' ' && spaces[2] == spaces[5] && spaces[5] == spaces[8])
    {
        spaces[2] == player ? std::cout << "player won" : std::cout << "computer won";
        return true;
    }

    // diagnols
    else if (spaces[0] != ' ' && spaces[0] == spaces[4] && spaces[4] == spaces[8])
    {
        spaces[0] == player ? std::cout << "player won" : std::cout << "computer won";
        return true;
    }
    else if (spaces[2] != ' ' && spaces[2] == spaces[4] && spaces[4] == spaces[6])
    {
        spaces[2] == player ? std::cout << "player won" : std::cout << "computer won";
        return true;
    }

    return false;
}

bool checktie(char *spaces)
{
    for (int i = 0; i < (sizeof(spaces) / sizeof(char)); i++)
    {
        if (spaces[i] == ' ')
        {
            return false;
        }
    }
    std::cout << "Tie";
    return true;
}
