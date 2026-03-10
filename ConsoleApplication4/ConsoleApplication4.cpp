#include<iostream>
#include"Mize.h"
#include<Windows.h>
#include <conio.h>
#include <cstdio>

using namespace std;


int main()
{
    int next_levels = 0;
    int Color = 3;
    char Maze[ROWS][COLS]{};
    int LVL = 1;
    int Chank = 1;
    int knopka = 0; //кнопки
    int keys_maze = 3;
    int key = 0;
    int key2 = 0;
    while (true) {
        int x = 1, y = 1; //координати персонажа
        int t = 0; //score
        LVL = under_menu(Chank,Color, keys_maze,key,key2);
        if (LVL == 6) {
            break;
        }
        else if (LVL == 4) {
            Chank = Setting(Chank, Color);
            LVL = under_menu(Chank, Color, keys_maze,key,key2);
        }
        keys_maze = checking_points_key(LVL);
        creatMaze(Maze, LVL);
        if (LVL == 2) {
            key = 2;
        }
        if (LVL == 3) {
            key = 4;
        }
        if (LVL == 2 || LVL == 3) {
            x = 2;
            y = 2;
        }
        while (true) {
            next_levels = 0;
            system("cls");
            printMaze(Maze, knopka, x, y, t,Chank,keys_maze,Color);
            knopka = keys();
            if (knopka == 5) {
                break;
            }
            if (Collision_handling(Maze, x, y, knopka,t,keys_maze)) {
                if (t < keys_maze) {
                    t += movement_player(Maze, x, y, knopka);
                }
            }
            if (t == keys_maze) {
                if (Collision_handling(Maze, x, y, knopka, t, keys_maze)) {
                    next_levels += movement_player(Maze, x, y, knopka);
                    if (next_levels == 1) {
                        keys_maze = next_level(keys_maze);
                        if (LVL == 3) {
                            if (The_end(Color) == 1) {
                                break;
                            }
                        }
                        break;
                    }
                }
            }
        }
    }
}


