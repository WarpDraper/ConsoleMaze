#pragma once

const int ROWS = 25, COLS = 25;


void creatMaze(char mize[ROWS][COLS], int LVL);
int keys(); //кнопки
void printMaze(char mize[ROWS][COLS],int knopka,int x,int y,int t,int Chank,int keys_maze,int Colro); //вив≥д масиву
bool Collision_handling(char arr[ROWS][COLS], int& x, int& y, int knopka,int t,int keys_maze); //з≥ткненн€ з≥ ст≥нами
int movement_player(char mize[ROWS][COLS],int& x,int& y,int knopka);//рух гравц€
int next_level(int keys_maze);
void setConsoleColor(bool Selected,int color);
int main_menu(int Color,int keys_maze);
int under_menu(int Chank, int& Color, int copy_keys, int key, int key2);
int Setting(int Chank,int Color);
int Colors(int Color);
int checking_points_key(int LVL);
int The_end(int Color);