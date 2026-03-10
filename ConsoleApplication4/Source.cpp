#include<iostream>
#include"Mize.h"
#include<Windows.h>
#include <conio.h>
#include <cstdio>
#pragma execution_character_set( "utf-8" )

using namespace std;


int keys() {
    while (true) {
        if (_kbhit()) {  // Перевірка наявності натискання клавіші
            char input = _getch();
            if (input == 'w' || input == 'W') {
                return 2;
                break; 
            }
            if (input == 'a' || input == 'A') {
                return 1;
                break;
            }
            if (input == 's' || input == 'S') {
                return 4;
                break;
            }
            if (input == 'd' || input == 'D') {
                return 3;
                break;
            }
            else {
                switch (input) {
                case 27:
                    return 5;
                }
            }
        }
    }
}
void setConsoleColor(bool Selected, int Color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    if (Selected) {
        SetConsoleTextAttribute(hConsole, 12);
    }
    else {
        SetConsoleTextAttribute(hConsole, Color);
    }
}

void printMaze(char cells[ROWS][COLS], int knopka, int x, int y, int t, int Chank, int keys_maze,int Color) {
    static bool arrowMoved = false;
    SetConsoleOutputCP(CP_UTF8);
    setConsoleColor(false, Color);
    for (int row = x - Chank; row <= x + Chank; ++row) {
        for (int col = y - Chank; col <= y + Chank; ++col) {
            if (row >= 0 && row < ROWS && col >= 0 && col < COLS) {
                char cell = cells[row][col];
                if (cell == '+') {
                    if (knopka == 2) {
                        setConsoleColor(false, Color);
                        cout << u8"\u25B2";
                    }
                    else if (knopka == 1) {
                        setConsoleColor(false, Color);
                        cout << u8"\u25C4";
                    }
                    else if (knopka == 4) {
                        setConsoleColor(false, Color);
                        cout << u8"\u25BC";
                    }
                    else if (knopka == 3) {
                        setConsoleColor(false, Color);
                        cout << u8"\u25BA";
                    }
                    else if (knopka == 0 && !arrowMoved) {
                        setConsoleColor(false, Color);
                        cout << u8"\u25B2";
                        arrowMoved = true;
                    }
                }
                else if (cell == '#') {
                    setConsoleColor(false, Color);
                    cout << u8"\u2588";
                }
                else if (cell == '.') {
                    cout << ' ';
                }
                else if (cell == '@') {
                    if (t == keys_maze) {
                        setConsoleColor(false, 5);
                        cout << u8"\u2229";
                    }
                    else {
                        setConsoleColor(false, 12);
                        cout << u8"\u2229";
                    }
                }
                else if (cell == '*') {
                    setConsoleColor(false, 6);
                    cout << u8"\u25CF";
                }
            }
            else {
                cout << ' ';
            }
        }
        cout << endl;
    }
    setConsoleColor(false, Color);
    cout << endl << "Score: " << t << "/" << keys_maze << endl;
    cout << "Exit menu - 'Esc'";
}

void creatMaze(char Maze[ROWS][COLS], int LVL) {
    int rows = 8, cols = 8;
    char mazeData[ROWS][COLS] = {};

    if (LVL == 1) {
        rows = 8;
        cols = 8;
        char Maze1[8][8] = {
            {'#', '#', '#', '#', '#', '#', '#', '#'},
            {'#', '+', '.', '.', '#', '.', '@', '#'},
            {'#', '#', '#', '.', '#', '.', '#', '#'},
            {'#', '.', '.', '.', '.', '.', '*', '#'},
            {'#', '.', '#', '#', '.', '#', '.', '#'},
            {'#', '.', '*', '#', '*', '.', '.', '#'},
            {'#', '#', '#', '#', '#', '#', '.', '#'},
            {'#', '#', '#', '#', '#', '#', '#', '#'}
        };
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                mazeData[i][j] = Maze1[i][j];
            }
        }
    }
    else if (LVL == 2) {
        rows = 18;
        cols = 18;
        char Maze2[18][18] = {
            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
            {'#', '#', '.', '#', '#', '.', '.', '.', '.', '#', '#', '.', '#', '.', '#', '*', '#', '#'},
            {'#', '#', '.', '.', '*', '.', '#', '#', '.', '.', '#', '.', '.', '.', '.', '.', '#', '#'},
            {'#', '#', '#', '.', '#', '#', '#', '#', '#', '.', '.', '.', '#', '#', '.', '#', '#', '#'},
            {'#', '#', '#', '.', '.', '#', '.', '#', '#', '#', '.', '#', '.', '#', '.', '.', '#', '#'},
            {'#', '#', '#', '#', '.', '#', '.', '.', '.', '#', '.', '.', '.', '#', '#', '.', '#', '#'},
            {'#', '#', '.', '.', '.', '#', '.', '.', '#', '*', '.', '.', '#', '#', '#', '@', '#', '#'},
            {'#', '#', '.', '#', '.', '.', '.', '#', '#', '#', '.', '#', '#', '#', '#', '#', '#', '#'},
            {'#', '#', '#', '#', '#', '.', '#', '#', '#', '.', '.', '#', '.', '.', '#', '#', '#', '#'},
            {'#', '#', '*', '#', '.', '.', '#', '#', '.', '.', '#', '.', '.', '#', '#', '.', '#', '#'},
            {'#', '#', '.', '.', '.', '#', '#', '#', '#', '.', '#', '#', '.', '#', '.', '.', '#', '#'},
            {'#', '#', '.', '#', '.', '.', '#', '.', '.', '.', '#', '.', '.', '.', '.', '.', '#', '#'},
            {'#', '#', '.', '.', '.', '#', '#', '#', '#', '.', '.', '.', '#', '#', '#', '.', '#', '#'},
            {'#', '#', '.', '#', '#', '#', '.', '#', '#', '.', '#', '.', '#', '.', '#', '.', '#', '#'},
            {'#', '#', '.', '.', '.', '.', '.', '*', '#', '#', '#', '.', '#', '.', '.', '.', '#', '#'},
            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'}
        };
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                mazeData[i][j] = Maze2[i][j];
            }
        }
    }
    else if (LVL == 3) {
        rows = 25;
        cols = 25;
        char Maze3[25][25] = {
            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
            {'#', '#', '.', '#', '.', '.', '.', '.', '.', '.', '#', '.', '#', '.', '#', '#', '#', '#', '#', '#', '#', '#', '*', '#', '#'},
            {'#', '#', '.', '#', '.', '.', '.', '#', '#', '.', '#', '.', '.', '.', '.', '.', '.', '#', '#', '.', '.', '.', '.', '#', '#'},
            {'#', '#', '.', '.', '.', '#', '#', '#', '#', '.', '#', '.', '#', '#', '#', '.', '#', '#', '.', '.', '#', '.', '.', '#', '#'},
            {'#', '#', '#', '.', '.', '#', '.', '#', '#', '.', '#', '.', '.', '.', '#', '.', '#', '#', '#', '#', '#', '#', '.', '#', '#'},
            {'#', '#', '#', '#', '.', '#', '.', '.', '.', '.', '#', '.', '#', '.', '#', '#', '#', '#', '#', '#', '#', '#', '.', '#', '#'},
            {'#', '#', '*', '.', '.', '#', '.', '.', '#', '*', '.', '.', '#', '.', '.', '.', '.', '#', '#', '#', '#', '#', '.', '#', '#'},
            {'#', '#', '.', '#', '.', '.', '.', '#', '#', '#', '#', '#', '#', '.', '#', '#', '#', '#', '.', '.', '.', '.', '.', '#', '#'},
            {'#', '#', '.', '#', '#', '#', '.', '#', '#', '.', '#', '.', '.', '.', '#', '.', '.', '*', '.', '#', '.', '#', '#', '#', '#'},
            {'#', '#', '.', '#', '.', '.', '.', '.', '.', '.', '#', '.', '#', '.', '#', '.', '#', '#', '#', '#', '.', '#', '#', '#', '#'},
            {'#', '#', '.', '.', '.', '#', '.', '#', '#', '.', '#', '.', '#', '.', '.', '.', '#', '#', '#', '#', '.', '.', '.', '#', '#'},
            {'#', '#', '.', '#', '.', '.', '#', '.', '.', '.', '#', '.', '#', '#', '.', '#', '#', '.', '.', '.', '.', '#', '.', '#', '#'},
            {'#', '#', '#', '.', '.', '#', '#', '#', '#', '.', '#', '.', '.', '#', '#', '#', '*', '.', '#', '#', '#', '#', '.', '#', '#'},
            {'#', '#', '#', '#', '*', '#', '.', '#', '#', '.', '#', '.', '.', '.', '.', '#', '#', '#', '#', '#', '#', '#', '.', '#', '#'},
            {'#', '#', '.', '#', '.', '.', '.', '.', '.', '.', '#', '.', '#', '.', '.', '.', '#', '#', '#', '#', '.', '.', '.', '#', '#'},
            {'#', '#', '.', '.', '.', '#', '#', '#', '#', '.', '#', '.', '#', '.', '#', '.', '.', '.', '.', '.', '.', '#', '.', '#', '#'},
            {'#', '#', '.', '#', '.', '#', '#', '.', '.', '.', '#', '.', '#', '.', '#', '#', '#', '#', '.', '.', '#', '#', '.', '#', '#'},
            {'#', '#', '.', '#', '.', '.', '.', '.', '.', '.', '#', '.', '#', '.', '#', '#', '#', '#', '#', '.', '#', '.', '.', '#', '#'},
            {'#', '#', '.', '#', '#', '.', '.', '#', '#', '.', '#', '.', '.', '#', '#', '.', '#', '#', '.', '.', '#', '#', '#', '#', '#'},
            {'#', '#', '.', '.', '#', '#', '.', '#', '#', '.', '#', '*', '.', '.', '.', '#', '#', '#', '.', '.', '.', '.', '@', '#', '#'},
            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
            {'#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#', '#'},
        };
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                mazeData[i][j] = Maze3[i][j];
            }
        }
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            Maze[i][j] = mazeData[i][j];
        }
    }
}


bool Collision_handling(char Maze[ROWS][COLS], int& x, int& y, int knopka,int t,int keys_maze) {
    switch (knopka) {
    case 1:
        if (Maze[x][y - 1] == '.' || Maze[x][y - 1] == '*' || (t == keys_maze && Maze[x][y - 1] == '@')) {
            return true;
        }
        break;
    case 2:
        if (Maze[x - 1][y] == '.' || Maze[x - 1][y] == '*' || (t == keys_maze && Maze[x-1][y] == '@')) {
            return true;
        }
        break;
    case 3:
        if (Maze[x][y + 1] == '.' || Maze[x][y + 1] == '*' || (t == keys_maze && Maze[x][y + 1] == '@')) {
            return true;
        }
        break;
    case 4:
        if (Maze[x + 1][y] == '.' || Maze[x + 1][y] == '*' || (t == keys_maze && Maze[x+1][y] == '@')) {
            return true;
        }
        break;
    }

    return false;
}

int movement_player(char Maze[ROWS][COLS], int& x, int& y, int knopka) {
    int t = 0;
    Maze[x][y] = '.';
    switch (knopka) {
    case 1:
        y--;
        if (Maze[x][y] == '*') {
            t++;
        }
        else if (Maze[x][y] == '@') {
            t++;
        }
        break;
    case 2:
        x--;
        if (Maze[x][y] == '*') {
            t++;
        }
        else if (Maze[x][y] == '@') {
            t++;
        }
        break;
    case 3:
        y++;
        if (Maze[x][y] == '*') {
            t++;
        }
        else if (Maze[x][y] == '@') {
            t++;
        }
        break;
    case 4:
        x++;
        if (Maze[x][y] == '*') {
            t++;
        }
        else if (Maze[x][y] == '@') {
            t++;
        }
        break;
    }
    Maze[x][y] = '+';
    return t;
}



int next_level(int keys_maze) {
    return keys_maze + 2;
}
int under_menu(int Chank,int& Color,int copy_keys,int key,int key2) {
    int select = 0;
    while (true) {
        select = main_menu(Color, copy_keys);
        if (select == 1) {
            return select;
            break;
        }
        if (select == 2 && copy_keys >= 5 || key == 2) {
            return select;
            break;
        }
        if (select == 3 && copy_keys >= 7 || key2 == 4) {
            return select;
            break;
        }
        if (select == 4) {
            return select;
        }
        else if (select == 5) {
            if (Color != 7) {
                Color = Colors(Color);
            }
        }
        else if (select == 6) {
            return select;
            break;
        }
    }
}

int main_menu(int Color,int keys_maze) {
    SetConsoleOutputCP(CP_UTF8);
    int selectedOption = 2;
    bool MenuDisplayed = true;
    while (MenuDisplayed) {
        system("cls");
        cout << "          \n\n\n\n\t\t\t\t  ========= Menu =========" << endl;
        setConsoleColor(selectedOption == 1,Color);
        cout << (selectedOption == 1 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "LVL 1" << "\t\t "  << endl;
        if (keys_maze >= 5) {
            setConsoleColor(selectedOption == 2, Color);
            cout << (selectedOption == 2 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "LVL 2" << "\t\t " << endl;
        }
        else {
            setConsoleColor(selectedOption == 2, Color);
            cout << (selectedOption == 2 ? "\t\t\t\t\t> " : "\t\t\t\t \u2610 ") << "LVL 2" << "\t\t " << endl;
        }
        if (keys_maze >= 7) {
            setConsoleColor(selectedOption == 3, Color);
            cout << (selectedOption == 3 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "LVL 3" << "\t\t " << endl;
        }
        else {
            setConsoleColor(selectedOption == 3, Color);
            cout << (selectedOption == 3 ? "\t\t\t\t\t> " : "\t\t\t\t \u2610 ") << "LVL 3" << "\t\t " << endl;
        }
        setConsoleColor(selectedOption == 4,Color);
        cout << (selectedOption == 4 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Setting" << "\t "  << endl;
        setConsoleColor(selectedOption == 5, Color);
        cout << (selectedOption == 5 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Color" << "\t " << endl;
        setConsoleColor(selectedOption == 6,Color);
        cout << (selectedOption == 6 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Exit" << "\t\t " << endl;

        cout<< "\t\t\t\t  ========================";

        char input = _getch();
        switch (input) {
        case 'w':
        case 'W':
            selectedOption--;
            if (selectedOption < 1) {
                selectedOption = 6;
            }
            break;
        case 's':
        case 'S':
            selectedOption++;
            if (selectedOption > 6) {
                selectedOption = 1;
            }
            break;
        case 13://enter
            MenuDisplayed = false;
            break;
        }
    }
    return selectedOption;
}

int Setting(int Chank,int Color) {
    bool MenuDisplayed = true;
    while (MenuDisplayed) {
        system("cls");
        cout << "          \n\n\n\n\t\t\t\t  ========= Setting =========" << endl;
        setConsoleColor(Chank == 1,Color);
        if (Chank == 1) {
            cout << (Chank == 1 ? "\t\t\t\t\t> " : "  ") << " "<< Chank<<" " << endl << "\t\t\t\t\t\t^Chanks^";
        }
        if (Chank == 2 ) {
            cout << (Chank == 2 ? "\t\t\t\t\t\t> " : "  ") << " " << Chank << " " << endl<<"\t\t\t\t\t\t^Chanks^";
        }
        if (Chank == 3 ) {
            cout << (Chank == 3 ? "\t\t\t\t\t\t\t> " : "  ") << " " << Chank << " " << endl << "\t\t\t\t\t\t^Chanks^"<<endl;
        }
        char input = _getch();
        switch (input) {
        case 'a':
        case 'A':
            Chank--;
            if (Chank < 1) {
                Chank = 3;
            }
            break;
        case 'd':
        case 'D':
            Chank++;
            if (Chank > 3) {
                Chank = 1;
            }
            break;
        case 13://enter
            MenuDisplayed = false;
            break;
        }
    }
    return Chank;
}
int Colors(int Color) {
    int selColor = 1;
    bool MenuDisplayed = true;
    while (MenuDisplayed) {
        system("cls");
        cout << "          \n\n\n\n\t\t\t\t  ========= Menu =========" << endl;
        setConsoleColor(selColor == 1, Color);
        cout << (selColor == 1 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Blue" << "\t\t " << endl;
        setConsoleColor(selColor == 2, Color);
        cout << (selColor == 2 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Green" << "\t\t " << endl;
        setConsoleColor(selColor == 3, Color);
        cout << (selColor == 3 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Sky-blue" << "\t\t " << endl;
        setConsoleColor(selColor == 4, Color);
        cout << (selColor == 4 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Red" << "\t " << endl;
        setConsoleColor(selColor == 5, Color);
        cout << (selColor == 5 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Violet" << "\t " << endl;
        setConsoleColor(selColor == 6, Color);
        cout << (selColor == 6 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Yellow" << "\t\t " << endl;
        setConsoleColor(selColor == 7, Color);
        cout << (selColor == 7 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Back" << "\t\t " << endl;

        cout << "\t\t\t\t  ========================";

        char input = _getch();
        switch (input) {
        case 'w':
        case 'W':
            selColor--;
            if (selColor < 1) {
                selColor = 7;
            }
            break;
        case 's':
        case 'S':
            selColor++;
            if (selColor > 7) {
                selColor = 1;
            }
            break;
        case 13://enter
            MenuDisplayed = false;
            break;
        }
    }
    return selColor;
}
 int checking_points_key(int LVL) {
     if (LVL == 1) {
         return 3;
    }
     if (LVL == 2) {
         return 5;
     }
     if (LVL == 3) {
         return 7;
     }
     return false;
}
 int The_end(int Color) {
     int selector = 1;
     bool MenuDisplayed = true;
     while (MenuDisplayed) {
         system("cls");
         cout << "          \n\n\n\n\t\t\t\t  ========= end =========" << endl;
         setConsoleColor(selector == 1, Color);
         cout << (selector == 1 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "YOU WIN!" << "\t\t " << endl;
         setConsoleColor(selector == 2, Color);
         cout << (selector == 2 ? "\t\t\t\t\t> " : "\t\t\t\t  ") << "Back" << "\t\t " << endl;
         cout << "\t\t\t\t  ========================";

         char input = _getch();
         switch (input) {
         case 'w':
         case 'W':
             selector--;
             if (selector < 1) {
                 selector = 2;
             }
             break;
         case 's':
         case 'S':
             selector++;
             if (selector > 2) {
                 selector = 1;
             }
             break;
         case 13://enter
             MenuDisplayed = false;
             break;
         }
     }
     return selector;
 }



