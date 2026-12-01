#include <iostream>
#include <cstdlib>
#include <windows.h>
#include <ctime>
#include "mygraphics.h"
#include "myconsole.h"
using namespace std;





int BestMoves[4] = { 0, 0, 0, 0 };


/*
   0 is for nothing
   1 is for wall
   2 is for exit
   3 is for player
   4 is for coin
   5 6 7 are for yellow red and green key respectively
   8 9 10 are for yellow red and green gates respectively
   11 is for traps
   */

   //these are whole maps: /

const int Level1[16][37] = {
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 0, 0, 0, 1, 4, 4, 4, 0, 0, 1, 6, 1, 0, 0, 0, 1, 0, 1, 0, 1, 4, 4, 4, 4, 0, 1, 2, 0, 4, 4, 4, 0, 0, 1, 0, 1 },
    { 1, 0, 3, 0, 1, 1, 1, 1, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 1, 1, 0, 1, 1, 1, 1, 0, 1, 1, 0, 1, 0, 1 },
    { 1, 0, 1, 0, 1, 0, 0, 0, 0, 0, 1, 4, 0, 0, 1, 0, 1, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 11, 0, 4, 0, 0, 0, 11, 0, 0, 1 },
    { 1, 0, 1, 0, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 1, 0, 1, 0, 1, 0, 1, 1, 1, 0, 1, 0, 1, 1, 1, 1, 0, 1, 1, 0, 1 },
    { 1, 0, 0, 11, 1, 0, 1, 4, 0, 0, 1, 0, 0, 0, 1, 0, 0, 11, 1, 0, 1, 0, 1, 4, 0, 0, 1, 0, 1, 4, 4, 4, 0, 0, 1, 11, 1 },
    { 1, 0, 1, 1, 1, 0, 1, 4, 1, 0, 1, 0, 1, 0, 1, 1, 0, 0, 1, 0, 1, 0, 1, 0, 1, 1, 1, 11, 1, 0, 1, 1, 1, 0, 1, 0, 1 },
    { 1, 0, 0, 0, 1, 0, 0, 4, 1, 0, 1, 0, 1, 0, 1, 4, 4, 11, 1, 0, 1, 7, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 4, 1, 0, 1 },
    { 1, 1, 1, 0, 1, 1, 1, 1, 1, 0, 8, 0, 1, 1, 1, 0, 11, 0, 9, 0, 1, 1, 1, 1, 1, 0, 10, 0, 1, 1, 1, 0, 1, 0, 1, 0, 1 },
    { 1, 5, 1, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 1 },
    { 1, 0, 1, 0, 1, 0, 1, 1, 1, 0, 1, 0, 1, 0, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 0, 1, 0, 1, 0, 1, 1, 1, 1, 1, 0, 1 },
    { 1, 0, 1, 0, 0, 4, 1, 4, 1, 0, 1, 0, 1, 4, 0, 0, 0, 0, 1, 0, 0, 4, 0, 0, 0, 0, 1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 1, 1, 1, 1, 1, 4, 1, 0, 1, 0, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 0, 1, 1, 1, 0, 1, 1, 1, 1, 1 },
    { 1, 4, 11, 0, 0, 0, 0, 11, 0, 0, 1, 0, 11, 4, 4, 4, 4, 0, 1, 0, 11, 0, 0, 0, 0, 0, 1, 0, 0, 11, 4, 4, 4, 4, 0, 0, 1 },
    { 1, 4, 4, 4, 4, 4, 4, 0, 0, 0, 1, 0, 0, 4, 4, 4, 11, 0, 1, 0, 4, 4, 4, 4, 0, 0, 1, 11, 0, 0, 4, 4, 4, 4, 0, 0, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 }
};

const int Level2[16][37] = {
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 4, 0, 0, 0, 4, 1, 5, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 11, 0, 0, 0, 11, 0, 0, 4, 0, 0, 0, 0, 0, 0, 1, 0, 0, 2, 1 },
    { 1, 1, 3, 1, 1, 0, 1, 11, 1, 11, 1, 11, 1, 4, 1, 0, 1, 11, 1, 0, 1, 0, 1, 0, 1, 11, 1, 11, 1, 0, 1, 0, 1, 0, 1, 1, 1 },
    { 1, 6, 1, 0, 11, 4, 0, 0, 1, 0, 0, 0, 0, 0, 11, 0, 4, 4, 11, 0, 1, 0, 1, 7, 11, 0, 0, 0, 0, 0, 1, 0, 11, 0, 0, 0, 1 },
    { 1, 0, 1, 11, 1, 1, 1, 4, 1, 0, 1, 11, 1, 11, 1, 1, 1, 0, 1, 0, 1, 0, 1, 1, 1, 0, 1, 1, 1, 1, 1, 10, 1, 1, 1, 0, 1 },
    { 1, 0, 0, 0, 11, 0, 11, 0, 0, 0, 11, 0, 0, 0, 0, 0, 1, 0, 8, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 11, 0, 0, 4, 11, 0, 1 },
    { 1, 11, 1, 0, 1, 1, 1, 1, 1, 11, 1, 0, 1, 1, 1, 0, 1, 1, 1, 11, 1, 11, 1, 0, 1, 0, 1, 0, 1, 0, 1, 11, 1, 4, 1, 0, 1 },
    { 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 11, 0, 1, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 1, 0, 11, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1 },
    { 1, 0, 1, 11, 1, 0, 1, 11, 1, 0, 1, 1, 1, 0, 1, 1, 1, 0, 1, 1, 1, 0, 1, 0, 1, 0, 1, 1, 1, 0, 1, 0, 1, 1, 1, 11, 1 },
    { 1, 0, 1, 0, 11, 0, 0, 0, 11, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 0, 1, 0, 1, 0, 0, 0, 1, 0, 1, 0, 0, 0, 1 },
    { 1, 0, 1, 1, 1, 11, 1, 4, 1, 1, 1, 0, 1, 11, 1, 11, 1, 1, 1, 11, 1, 11, 1, 0, 1, 4, 1, 0, 1, 1, 1, 1, 1, 0, 1, 1, 1 },
    { 1, 0, 0, 0, 0, 0, 11, 0, 11, 4, 0, 4, 1, 0, 4, 0, 0, 0, 11, 0, 0, 0, 0, 0, 1, 0, 11, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1 },
    { 1, 11, 1, 11, 1, 4, 1, 0, 1, 4, 1, 1, 1, 0, 1, 0, 1, 1, 1, 1, 1, 0, 1, 4, 1, 0, 1, 0, 1, 1, 1, 1, 1, 1, 1, 0, 1 },
    { 1, 0, 0, 0, 1, 0, 0, 0, 1, 4, 0, 4, 4, 0, 11, 0, 0, 0, 0, 4, 0, 0, 0, 0, 9, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 4, 11, 11, 11, 11, 11, 4, 11, 4, 11, 4, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 }
};

const int Level3[16][37] = {
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 4, 0, 0, 0, 0, 11, 5, 0, 0, 0, 0, 0, 0, 0, 0, 11, 11, 11, 0, 0, 4, 11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 2, 11, 11, 1 },
    { 1, 11, 3, 11, 11, 0, 11, 11, 11, 11, 11, 11, 11, 0, 11, 0, 11, 11, 11, 0, 11, 0, 11, 4, 11, 11, 11, 11, 11, 0, 11, 0, 11, 11, 11, 11, 1 },
    { 1, 6, 11, 11, 11, 0, 0, 0, 11, 0, 0, 0, 0, 0, 11, 0, 0, 0, 11, 0, 11, 4, 11, 7, 11, 0, 0, 0, 0, 4, 11, 0, 11, 4, 4, 0, 1 },
    { 1, 0, 11, 11, 11, 11, 11, 0, 11, 0, 11, 11, 11, 11, 11, 11, 11, 4, 11, 0, 11, 0, 11, 11, 11, 0, 11, 11, 11, 11, 11, 0, 11, 11, 11, 0, 1 },
    { 1, 0, 0, 0, 11, 11, 11, 0, 0, 0, 11, 0, 0, 4, 11, 2, 11, 0, 8, 0, 11, 0, 0, 4, 11, 0, 11, 11, 11, 11, 11, 0, 0, 0, 11, 0, 1 },
    { 1, 11, 11, 0, 11, 11, 11, 11, 11, 11, 11, 0, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 0, 11, 0, 11, 11, 11, 11, 11, 11, 11, 0, 11, 0, 1 },
    { 1, 4, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 0, 11, 0, 11, 11, 11, 11, 11, 11, 11, 0, 10, 0, 1 },
    { 1, 0, 11, 11, 11, 0, 11, 11, 11, 0, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 0, 11, 4, 11, 11, 11, 11, 11, 11, 11, 11, 11, 4, 1 },
    { 1, 0, 11, 11, 11, 0, 0, 0, 11, 0, 0, 0, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 0, 11, 0, 11, 11, 11, 11, 11, 11, 11, 0, 0, 0, 1 },
    { 1, 0, 11, 11, 11, 11, 11, 0, 11, 11, 11, 0, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 0, 11, 0, 11, 11, 11, 11, 11, 11, 11, 0, 11, 11, 1 },
    { 1, 0, 0, 0, 0, 0, 11, 0, 11, 0, 0, 0, 11, 0, 0, 0, 0, 4, 11, 0, 4, 0, 0, 0, 11, 0, 11, 0, 0, 0, 0, 0, 0, 0, 11, 11, 1 },
    { 1, 11, 11, 11, 11, 0, 11, 0, 11, 0, 11, 11, 11, 0, 11, 11, 11, 0, 11, 0, 11, 11, 11, 11, 11, 4, 11, 0, 11, 11, 11, 11, 11, 11, 11, 11, 1 },
    { 1, 11, 11, 11, 11, 4, 0, 0, 11, 0, 4, 0, 0, 0, 11, 11, 11, 0, 0, 0, 0, 0, 9, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 2, 1 },
    { 1, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 }
};

const char MapWalls1[16][17] = {
    "DDDDDDDDDDDDDDDD",
    "DDLLGGGDDLLGGGDD",
    "DLGGGGGDLGGGGGDD",
    "DCGGGGGDCGGGGGDD",
    "DDGGGGGDDGGGGGDD",
    "DDDDDDDDDDDDDDDD",
    "DDGGGDDLLGGGGGDD",
    "DLGGGDLGGGGGGGDD",
    "DCGGGDCGGGGGGGDD",
    "DDGGGDDGGGGGGGDD",
    "DDDDDDDDDDDDDDDD",
    "DDLLGGGGGDDLLGDD",
    "DLGGGGGGGDLGGGDD",
    "DCGGGGGGGDCGGGDD",
    "DDGGGGGGGDDGGGDD",
    "DDDDDDDDDDDDDDDD" };

const char MapWalls2[16][17] = {
    "DDDDDDDDDDDDDDDD",
    "DDLLGGGGGGGGGDDD",
    "DLGGGGGGGGGGGGDD",
    "DGGCCGGGGGGGGGDD",
    "DDGCCGGGGGGGGGDD",
    "DDGGCCGGGGGGGGDD",
    "DDGGGCCGGGGGGGDD",
    "DDGGGGGCCGGGGGDD",
    "DDGGGGGGCCGGGGDD",
    "DDGGGGGGGCCGGGDD",
    "DDGGGGGGGGCCGGDD",
    "DDGGGGGGGGGCCGDD",
    "DDGGGGGGGGGGCCDD",
    "DDGGGGGGGGGGGGDD",
    "DDGGGGGGGGGGGGDD",
    "DDDDDDDDDDDDDDDD" };

const char MapWalls3[16][17] = {
    "DDDDDDDDDDDDDDDD",
    "DDLLGGGGGGGGGDDD",
    "DLGGGGGGGGGGGGDD",
    "DGGMGGGGGGGGGGDD",
    "DDGMMMGGGGGGGGDD",
    "DDGGMMMGGGGGGGDD",
    "DDGGGMMMGGGGGGDD",
    "DDGGGGMMMGGGGGDD",
    "DDGGGGGMMMGGGGDD",
    "DDGGGGGGMMMGGGDD",
    "DDGGGGGGGMMMGGDD",
    "DDGGGGGGGGMMMGDD",
    "DDGGGGGGGGGMMGDD",
    "DDGGGGGGGGGGGGDD",
    "DDGGGGGGGGGGGGDD",
    "DDDDDDDDDDDDDDDD" };

const char MapWalls4[16][17] = {
    "DDDDDDDDDDDDDDDD",
    "DDLLGGGGGGGGLLDD",
    "DLGGGGGGGGGGGGDD",
    "DGGOOGGGGGGOOGDD",
    "DGGOOGGGGGGOOGDD",
    "DLGGGGGGGGGGGGDD",
    "DDLLGGGGGGGGLLDD",
    "DDDDDDDDDDDDDDDD",
    "DDLLGGGGGGGGLLDD",
    "DLGGGGGGGGGGGGDD",
    "DGGOOGGGGGGOOGDD",
    "DGGOOGGGGGGOOGDD",
    "DLGGGGGGGGGGGGDD",
    "DDLLGGGGGGGGLLDD",
    "DDGGGGGGGGGGGGDD",
    "DDDDDDDDDDDDDDDD" };


void MoveSound()//beep while moving
{
    Beep(600, 20);
}

void Win()
{
    Beep(523, 200);
    Beep(659, 200);
    Beep(784, 200);
    Beep(1047, 500);
}

void Lose()
{
    Beep(400, 400);
    Beep(300, 400);
    Beep(200, 700);
}

void Key()
{
    Beep(500, 100);
    Beep(700, 100);
    Beep(1100, 250);
    Beep(300, 400);
}

void Gate()
{
    Beep(500, 150);
    Beep(700, 150);
}
void Walls(int x, int y)
{

    int pixelsize = 3;

    int randomNum = ((x / 48) + (y / 48) * 3) % 4;

    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 16; j++)
        {

            COLORREF color;
            char key;

            if (randomNum == 1)
                key = MapWalls2[i][j];
            else if (randomNum == 2)
                key = MapWalls3[i][j];
            else if (randomNum == 3)
                key = MapWalls4[i][j];
            else
                key = MapWalls1[i][j];

            if (key == 'D')
                color = RGB(28, 31, 42);
            else if (key == 'G')
                color = RGB(83, 89, 108);
            else if (key == 'L')
                color = RGB(160, 166, 180);
            else if (key == 'C')
                color = RGB(42, 45, 55);
            else if (key == 'M')
                color = RGB(64, 105, 65);
            else if (key == 'O')
                color = RGB(190, 177, 137);
            else
                continue;

            myRect(x + j * pixelsize, y + i * pixelsize, x + (j + 1) * pixelsize, y + (i + 1) * pixelsize, color, color);
        }
    }
}

void trap(int x, int y)
{
    char TrapSprite[16][17] = {
        "HRRrHRRrHRRrHRRr",
        "HRRrHRRrHRRrHRRr",
        "HRRrHRRrHRRrHRRr",
        "HRRrHRRrHRRrHRRr",
        "HRRrHRRrHRRrHRRr",
        "GGGGGGGGGGGGGGGG",
        "WWKKKWKWKWKKKWWW",
        "WWWKWWKKKWWKWWWW",
        "WWWKWWKKKWWKWWWW",
        "WWWKWWKKKWWKWWWW",
        "WWWKWWKWKWWKWWWW",
        "GGGGGGGGGGGGGGGG",
        "HRRrHRRrHRRrHRRr",
        "HRRrHRRrHRRrHRRr",
        "HRRrHRRrHRRrHRRr",
        "HRRrHRRrHRRrHRRr" };

    int PixelSize = 3;
    COLORREF color;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 16; j++)
        {
            if (TrapSprite[i][j] == 'H')
            {
                color = RGB(235, 80, 70);
            }
            else if (TrapSprite[i][j] == 'R')
            {
                color = RGB(200, 30, 30);
            }
            else if (TrapSprite[i][j] == 'r')
            {
                color = RGB(140, 15, 15);
            }
            else if (TrapSprite[i][j] == 'W')
            {
                color = RGB(235, 230, 215);
            }
            else if (TrapSprite[i][j] == 'G')
            {
                color = RGB(170, 165, 150);
            }
            else if (TrapSprite[i][j] == 'K')
            {
                color = RGB(25, 25, 25);
            }
            else
            {
                color = RGB(0, 0, 0);
            }
            myRect(x + (j * PixelSize), y + (i * PixelSize),
                x + ((j + 1) * PixelSize), y + ((i + 1) * PixelSize),
                color, color);
        }
    }
}

void Coins(int x, int y)
{
    char CoinSprite[16][17] = {
        "......DDDD......",
        "....DDYYYYDD....",
        "...DYYYYYYYYD...",
        "..DYYYYLLLLYYD..",
        ".DYYYYLLLLLLYYD.",
        ".DYYYLLLLLLLLYD.",
        "DYYYLLLLLLLLYYD.",
        "DYYYLLLLLLLLYYD.",
        "DYYYLLLLLLLLYYD.",
        "DYYYLLLLLLLLYYD.",
        ".DYYYLLLLLLYYD..",
        ".DYYYYLLLLYYD...",
        "..DYYYYYYYYD....",
        "...DYYYYYYYYD...",
        "....DDYYYYDD....",
        "......DDDD......" };
    int PixelSize = 3;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 16; j++)
        {
            COLORREF color;
            if (CoinSprite[i][j] == 'D')
            {
                color = RGB(134, 80, 0);
            }
            else if (CoinSprite[i][j] == 'Y')
            {
                color = RGB(245, 184, 0);
            }
            else if (CoinSprite[i][j] == 'L')
            {
                color = RGB(255, 241, 118);
            }
            else
            {
                color = RGB(0, 0, 0);
            }
            myRect(x + j * PixelSize,
                y + i * PixelSize,
                x + (j + 1) * PixelSize,
                y + (i + 1) * PixelSize, color, color);
        }
    }
}

// this is code for red key

void KeyRed(int x, int y)
{

    char RedKey[16][17] = {
        "................",
        "................",
        "................",
        "...DDDDD........",
        ".DRR.....D......",
        ".DRR.....D......",
        ".DRR.....DDDDDDD",
        ".DRR.....RRRRRRD",
        ".DRR.....DDDDDDD",
        ".DRR.....D..DD..",
        "...DDDDD....DD..",
        ".............D..",
        "................",
        "................",
        "................",
        "................" };
    int pixelsize = 3;
    COLORREF color;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 17; j++)
        {
            if (RedKey[i][j] == 'D')
            {
                color = RGB(139, 0, 0);
            }
            else if (RedKey[i][j] == 'R')
            {
                color = RGB(255, 0, 0);
            }
            else
            {
                color = RGB(0, 0, 0);
            }
            myRect(x + (j * pixelsize), y + (i * pixelsize), x + ((j + 1) * pixelsize), y + ((i + 1) * pixelsize), color, color);
        }
    }
}

// this is code for red gate

void GateRed(int x, int y)
{

    char Gate[16][17] = {
        "....SSSSSSSS....",
        "...SSDDDDDDSS...",
        "..SSDDMMMMDDSS..",
        ".SSDDM....MDDSS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.RRRR.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SSDDM....MDDSS.",
        "..SSDDMMMMDDSS..",
        "...SSDDDDDDSS...",
        "....SSSSSSSS...." };
    int pixelsize = 3;
    COLORREF color;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 17; j++)
        {
            if (Gate[i][j] == 'S')
            {
                color = RGB(110, 110, 110);
            }
            else if (Gate[i][j] == 'D')
            {
                color = RGB(45, 45, 50);
            }
            else if (Gate[i][j] == 'M')
            {
                color = RGB(95, 100, 110);
            }
            else if (Gate[i][j] == 'Y')
            {
                color = RGB(255, 190, 0);
            }
            else if (Gate[i][j] == 'R')
            {
                color = RGB(220, 35, 35);
            }
            else if (Gate[i][j] == 'G')
            {
                color = RGB(30, 200, 70);
            }
            else
            {
                color = RGB(0, 0, 0);
            }
            myRect(x + (j * pixelsize), y + (i * pixelsize), x + ((j + 1) * pixelsize), y + ((i + 1) * pixelsize), color, color);
        }
    }
}

// this is code for green key

void KeyGreen(int x, int y)
{

    char GreenKey[16][17] = {
        "................",
        "................",
        "................",
        "...DDDDD........",
        ".DYY.....D......",
        ".DYY.....D......",
        ".DYY.....DDDDDDD",
        ".DYY.....YYYYYYD",
        ".DYY.....DDDDDDD",
        "..DYY...D...DD..",
        "...DDDDD....DD..",
        ".............D..",
        "................",
        "................",
        "................",
        "................" };
    int pixelsize = 3;
    COLORREF color;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 17; j++)
        {
            if (GreenKey[i][j] == 'D')
            {
                color = RGB(0, 100, 0);
            }
            else if (GreenKey[i][j] == 'Y')
            {
                color = RGB(50, 205, 50);
            }
            else
            {
                color = RGB(0, 0, 0);
            }
            myRect(x + (j * pixelsize), y + (i * pixelsize), x + ((j + 1) * pixelsize), y + ((i + 1) * pixelsize), color, color);
        }
    }
}

// this is code for green gate

void GateGreen(int x, int y)
{

    char Gate[16][17] = {
        "....SSSSSSSS....",
        "...SSDDDDDDSS...",
        "..SSDDMMMMDDSS..",
        ".SSDDM....MDDSS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.GGGG.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SSDDM....MDDSS.",
        "..SSDDMMMMDDSS..",
        "...SSDDDDDDSS...",
        "....SSSSSSSS...." };
    int pixelsize = 3;
    COLORREF color;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 17; j++)
        {
            if (Gate[i][j] == 'S')
            {
                color = RGB(110, 110, 110);
            }
            else if (Gate[i][j] == 'D')
            {
                color = RGB(45, 45, 50);
            }
            else if (Gate[i][j] == 'M')
            {
                color = RGB(95, 100, 110);
            }
            else if (Gate[i][j] == 'Y')
            {
                color = RGB(255, 190, 0);
            }
            else if (Gate[i][j] == 'R')
            {
                color = (220, 35, 35);
            }
            else if (Gate[i][j] == 'G')
            {
                color = RGB(30, 200, 70);
            }
            else
            {
                color = RGB(0, 0, 0);
            }
            myRect(x + (j * pixelsize), y + (i * pixelsize), x + ((j + 1) * pixelsize), y + ((i + 1) * pixelsize), color, color);
        }
    }
}

// this is code for yellow key

void KeyYellow(int x, int y)
{

    char YellowKey[16][17] = {
        "................",
        "................",
        "................",
        "...DDDDDD.......",
        ".DYY.....D......",
        ".DYY.....D......",
        ".DYY.....DDDDDDD",
        ".DYY.....YYYYYYD",
        ".DYY.....DDDDDDD",
        "..DYY...D...DD..",
        "...DDDDD....DD..",
        ".............D..",
        "................",
        "................",
        "................",
        "................" };
    int pixelsize = 3;
    COLORREF color;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 17; j++)
        {
            if (YellowKey[i][j] == 'D')
            {
                color = RGB(139, 128, 0);
            }
            else if (YellowKey[i][j] == 'Y')
            {
                color = RGB(255, 255, 0);
            }
            else
            {
                color = RGB(0, 0, 0);
            }
            myRect(x + (j * pixelsize), y + (i * pixelsize), x + ((j + 1) * pixelsize), y + ((i + 1) * pixelsize), color, color);
        }
    }
}

// this is code for yellow gate
void GateYellow(int x, int y)
{

    char Gate[16][17] = {
        "....SSSSSSSS....",
        "...SSDDDDDDSS...",
        "..SSDDMMMMDDSS..",
        ".SSDDM....MDDSS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.YYYY.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SDDM.M..M.MDDS.",
        ".SSDDM....MDDSS.",
        "..SSDDMMMMDDSS..",
        "...SSDDDDDDSS...",
        "....SSSSSSSS...." };

    int pixelsize = 3;
    COLORREF color;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 17; j++)
        {
            if (Gate[i][j] == 'S')
            {
                color = RGB(110, 110, 110);
            }
            else if (Gate[i][j] == 'D')
            {
                color = RGB(45, 45, 50);
            }
            else if (Gate[i][j] == 'M')
            {
                color = RGB(95, 100, 110);
            }
            else if (Gate[i][j] == 'Y')
            {
                color = RGB(255, 190, 0);
            }
            else if (Gate[i][j] == 'R')
            {
                color = (220, 35, 35);
            }
            else if (Gate[i][j] == 'G')
            {
                color = RGB(30, 200, 70);
            }
            else
            {
                color = RGB(0, 0, 0);
            }
            myRect(x + (j * pixelsize), y + (i * pixelsize), x + ((j + 1) * pixelsize), y + ((i + 1) * pixelsize), color, color);
        }
    }
}

void GateMythic(int x, int y)
{

    char Gate[16][17] = {
        ".L.....YY.....L.",
        ".F....YRRY....F.",
        ".OOYYYYYYYYYYOO.",
        ".OYSSSSSSSSSSYO.",
        ".OYSDDDDDDDDSYO.",
        ".OYSDCCCCCCDSYO.",
        ".OYCDCBBBBCDCYO.",
        ".OYSDCBPPBCDSYO.",
        ".OYSDBPWWPBDSYO.",
        ".OYCDBPPPPBDCYO.",
        ".OYSDCBPPBCDSYO.",
        ".OYSDCBBBBCDSYO.",
        ".OYCDCCCCCCDCYO.",
        ".OYSDOOOOOODSYO.",
        "OYYSSSSSSSSSSYYO",
        "ODDDDDDDDDDDDDDO" };

    int pixelsize = 3;
    COLORREF color;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 16; j++)
        {
            if (Gate[i][j] == 'S')
                color = RGB(110, 110, 110);
            else if (Gate[i][j] == 'D')
                color = RGB(45, 45, 50);
            else if (Gate[i][j] == 'M')
                color = RGB(95, 100, 110);
            else if (Gate[i][j] == 'Y')
                color = RGB(255, 190, 0);
            else if (Gate[i][j] == 'O')
                color = RGB(150, 90, 10);
            else if (Gate[i][j] == 'R')
                color = RGB(220, 35, 35);
            else if (Gate[i][j] == 'W')
                color = RGB(255, 255, 255);
            else if (Gate[i][j] == 'C')
                color = RGB(0, 230, 255);
            else if (Gate[i][j] == 'B')
                color = RGB(30, 110, 255);
            else if (Gate[i][j] == 'P')
                color = RGB(150, 60, 230);
            else if (Gate[i][j] == 'F')
                color = RGB(255, 120, 0);
            else if (Gate[i][j] == 'L')
                color = RGB(255, 230, 80);
            else
                color = RGB(0, 0, 0);

            myRect(x + (j * pixelsize), y + (i * pixelsize),
                x + ((j + 1) * pixelsize), y + ((i + 1) * pixelsize), color, color);
        }
    }
}

void intToString(int num, char str[])
{
    int i = 0;

    if (num == 0)
    {
        str[i++] = '0';
    }
    else
    {
        while (num > 0)
        {
            str[i] = (num % 10) + '0';
            num /= 10;
            i++;
        }
    }

    str[i] = '\0';

    for (int j = 0; j < i / 2; j++)
    {
        char temp = str[j];
        str[j] = str[i - j - 1];
        str[i - j - 1] = temp;
    }
}

void MapDraw(int map[16][37], int& playerX, int& playerY)
{
    int ix, fx, iy, fy;

    for (int i = 0; i < 16; i++)
    {
        iy = 150 + (i * 50);
        fy = 200 + (i * 50);
        for (int j = 0; j < 37; j++)
        {
            ix = 10 + (j * 50);
            fx = 60 + (j * 50);

            int key = map[i][j];
            if (key == 1)
            {
                Walls(ix, iy);
            }
            else if (key == 0)
            {
                myRect(ix, iy, fx, fy, RGB(0, 0, 0), RGB(0, 0, 0));
            }
            else if (key == 2)
            {
                GateMythic(ix, iy);
            }
            else if (key == 3)
            {
                playerX = ix;
                playerY = iy;
            }
            else if (key == 4)
            {
                Coins(ix, iy);
            }
            else if (key == 5)
            {
                KeyYellow(ix, iy);
            }
            else if (key == 6)
            {
                KeyRed(ix, iy);
            }
            else if (key == 7)
            {
                KeyGreen(ix, iy);
            }
            else if (key == 8)
            {
                GateYellow(ix, iy);
            }
            else if (key == 9)
            {
                GateRed(ix, iy);
            }
            else if (key == 10)
            {
                GateGreen(ix, iy);
            }
            else if (key == 11)
            {
                trap(ix, iy);
            }
        }
    }
}

void Player(char PlayerSprite[16][17], int x, int y)
{
    int pixelSize = 3;
    for (int i = 0; i < 16; i++)
    {
        for (int j = 0; j < 16; j++)
        {
            COLORREF colour;

            if (PlayerSprite[i][j] == 'H')
                colour = RGB(35, 25, 20);
            else if (PlayerSprite[i][j] == 'S')
                colour = RGB(225, 165, 120);
            else if (PlayerSprite[i][j] == 'R')
                colour = RGB(205, 145, 100);
            else if (PlayerSprite[i][j] == 'E')
                colour = RGB(20, 20, 20);
            else if (PlayerSprite[i][j] == 'J')
                colour = RGB(205, 25, 35);
            else if (PlayerSprite[i][j] == 'G')
                colour = RGB(0, 115, 55);
            else if (PlayerSprite[i][j] == 'W')
                colour = RGB(255, 255, 255);
            else if (PlayerSprite[i][j] == 'K')
                colour = RGB(25, 25, 25);
            else if (PlayerSprite[i][j] == 'Y')
                colour = RGB(255, 200, 40);
            else
                colour = RGB(0, 0, 0);

            myRect(x + (j * pixelSize), y + (i * pixelSize), x + ((j + 1) * pixelSize), y + ((i + 1) * pixelSize), colour, colour);
        }
    }
}


//this function shows the heads up display on the screen which includes score, moves , best moves , level no and lifes`
void HeadsUpDisplay()
{
    char health[] = "ONE LIFE ONLY!";
    char score[6] = "SCORE";
    char moves[6] = "MOVES";
    char doors[13] = "DOORS STATUS";
    char yellow[] = "YELLOW (LOCKED)";
    char red[] = "RED (LOCKED)";
    char green[] = "GREEN (LOCKED)";
    char step[] = "0";
    char initialscore[] = "0";
    char NAME[] = "DUNGEON ESCAPE";
    char LEVEL[] = "LEVEL 1";
    myRect(300, 5, 1540, 145, RGB(32, 41, 56), RGB(32, 41, 56));
    myDrawText(340, 30, 100, NAME, RGB(255, 255, 255), RGB(32, 41, 56));
    myDrawText(1440, 30, 100, LEVEL, RGB(255, 255, 255), RGB(32, 41, 56));
    myLine(320, 50, 1520, 50, RGB(200, 200, 200, 64));

    myDrawText(340, 80, 100, health, RGB(255, 255, 255), RGB(32, 41, 56));
    myRect(340, 110, 650, 123, RGB(226, 74, 67), RGB(226, 74, 67));

    myDrawText(750, 80, 20, score, RGB(255, 255, 255), RGB(32, 41, 56));
    myDrawText(755, 110, 20, initialscore, RGB(255, 255, 255), RGB(32, 41, 56));

    myDrawText(900, 80, 20, moves, RGB(255, 255, 255), RGB(32, 41, 56));
    myDrawText(905, 110, 20, step, RGB(255, 255, 255), RGB(32, 41, 56));

    myDrawText(1050, 80, 20, doors, RGB(255, 255, 255), RGB(32, 41, 56));

    myRect(1050, 113, 1060, 123, RGB(255, 255, 0), RGB(255, 255, 0));
    myDrawText(1065, 110, 20, yellow, RGB(255, 255, 255), RGB(32, 41, 56));

    myRect(1220, 113, 1230, 123, RGB(255, 0, 0), RGB(255, 0, 0));
    myDrawText(1235, 110, 20, red, RGB(255, 255, 255), RGB(32, 41, 56));

    myRect(1360, 113, 1370, 123, RGB(50, 205, 50), RGB(50, 205, 50));
    myDrawText(1375, 110, 20, green, RGB(255, 255, 255), RGB(32, 41, 56));
}





//The main function of our code that contains the logic of movement how the player is moving ,collision detection , 
// contains all variants of the player sprite, detects if key is colleccted and opens the door, detects if the user
//ended the game or fall into the trap 
void PlayLevel(int level)
{
    myRect(0, 0, 2000, 1200, RGB(14, 16, 28), RGB(14, 16, 28));
    int Map[16][37];
    for (int r = 0; r < 16; r++)
    {
        for (int c = 0; c < 37; c++)
        {
            if (level == 1)
                Map[r][c] = Level1[r][c];
            else if (level == 2)
                Map[r][c] = Level2[r][c];
            else
                Map[r][c] = Level3[r][c];
        }
    }


    char PlayerSpriteright[16][17] = {
        "................",
        "....HHHHHHHH....",
        "...HHHHHHHHHH...",
        "...HHHSSSSHH....",
        "...HHSESSESH....",
        "....SSSEESS.....",
        "....JSSSSJS.....",
        "...SJSSSSJS.....",
        "..RRJJJJJJRR....",
        "..RRJJJJJJRR....",
        "...GGGGGGGG.....",
        "...GGGGGGGG.....",
        "....WW..WW......",
        "....JJ..JJ......",
        "...KK....KK.....",
        "...KK....KK....." };

    char PlayerSpriteleft[16][17] = {
        "................",
        "....HHHHHHHH....",
        "...HHHHHHHHHH...",
        "....HHSSSSHHH...",
        "....HSESSESHH...",
        ".....SSEESSS....",
        ".....SJSSSSJ....",
        ".....SJSSSSJS...",
        "....RRJJJJJJRR..",
        "....RRJJJJJJRR..",
        ".....GGGGGGGG...",
        ".....GGGGGGGG...",
        "......WW..WW....",
        "......JJ..JJ....",
        ".....KK....KK...",
        ".....KK....KK..." };

    char PlayerSpriteDown[16][17] = {
        "................",
        "....HHHHHHHH....",
        "...HHHHHHHHHH...",
        "...HHSSSSSSHH...",
        "...HSSESSESSH...",
        "....SSSEESSS....",
        ".....SSSSSS.....",
        "...RJJGGGGJJR...",
        "..RRJJJJJJJJRR..",
        "..RRJJJJJJJJRR..",
        "...RJJJJJJJJR...",
        "....GGGGGGGG....",
        "....GGG..GGG....",
        "....WWW..WWW....",
        "....JJJ..JJJ....",
        "...KKKK..KKKK..." };

    char PlayerSpriteUp[16][17] = {
        "................",
        "....HHHHHHHH....",
        "...HHHHHHHHHH...",
        "...HHHHHHHHHH...",
        "...HHHHHHHHHH...",
        "....HHHHHHHH....",
        ".....SSSSSS.....",
        "...RJJJJJJJJR...",
        "..RRJJWWWWJJRR..",
        "..RRJJJJWJJJRR..",
        "...RJJJWJJJJR...",
        "....JJWJJJJJ....",
        "....GGGGGGGG....",
        "....GGG..GGG....",
        "....JJJ..JJJ....",
        "...KKKK..KKKK..." };

    char PlayerSpriteSUII[16][17] = {
        "..Y..........Y..",
        "Y...HHHHHHHH...Y",
        "...HHHHHHHHHH...",
        "...HHSSSSSSHH...",
        "...HSSESSESSH...",
        "....SSEEEESS....",
        ".....SSSSSS.....",
        "...RJJJJJJJJR...",
        "..RRJJJJJJJJRR..",
        ".RR.JJJJJJJJ.RR.",
        "RR..JJJJJJJJ..RR",
        "R...GGGGGGGG...R",
        "...GGG....GGG...",
        "..WWW......WWW..",
        "..JJJ......JJJ..",
        ".KKKK......KKKK." };

    int i = 2, j = 2;
    int PlayerPosX, PlayerPosY;
    HeadsUpDisplay();
    char lvl[] = "LEVEL 1";
    lvl[6] = '0' + level;
    myDrawText(1440, 30, 100, lvl, RGB(255, 255, 255), RGB(32, 41, 56));
    char bestHudLabel[] = "BEST:";
    char bestHudText[20];
    intToString(BestMoves[level], bestHudText);
    myDrawText(1170, 30, 100, bestHudLabel, RGB(255, 190, 0), RGB(32, 41, 56));
    myDrawText(1260, 30, 100, bestHudText, RGB(255, 255, 255), RGB(32, 41, 56));
    MapDraw(Map, PlayerPosX, PlayerPosY);
    int STEPS = 0;
    char stepsText[20];
    int SCORE = 0;
    char scoreText[20];
    int health = 100;
    bool won = false;
    bool died = false;
    Player(PlayerSpriteright, PlayerPosX, PlayerPosY);
    bool GAME = true;
    while (GAME)
    {
        int key = CheckKeyPressed(20);
        int pixelSize = 3;
        if (key == RIGHTKEY)
        {
            j += 1;
            MoveSound();

        }
        else if (key == LEFTKEY)
        {
            j -= 1;
            MoveSound();
        }
        else if (key == UPKEY)
        {
            i -= 1;
            MoveSound();

        }
        else if (key == DOWNKEY)
        {
            i += 1;
            MoveSound();

        }
        if (key == ESCKEY)
            break;

        if (Map[i][j] != 1 && Map[i][j] != 8 && Map[i][j] != 9 && Map[i][j] != 10)
        {

            if (key == RIGHTKEY)
            {
                for (int i = 0; i < 16; i++)
                {
                    for (int j = 0; j < 16; j++)
                    {
                        myRect(
                            PlayerPosX + (j * pixelSize),
                            PlayerPosY + (i * pixelSize),
                            PlayerPosX + ((j + 1) * pixelSize),
                            PlayerPosY + ((i + 1) * pixelSize),
                            RGB(0, 0, 0), RGB(0, 0, 0));
                    }
                }
                PlayerPosX += 50;
                if (Map[i][j] == 4)
                {
                    for (int i = 0; i < 16; i++)
                    {
                        for (int j = 0; j < 16; j++)
                        {
                            myRect(
                                PlayerPosX + (j * pixelSize),
                                PlayerPosY + (i * pixelSize),
                                PlayerPosX + ((j + 1) * pixelSize),
                                PlayerPosY + ((i + 1) * pixelSize),
                                RGB(0, 0, 0), RGB(0, 0, 0));
                        }
                    }
                    Player(PlayerSpriteright, PlayerPosX, PlayerPosY);
                    SCORE += 25;
                    intToString(SCORE, scoreText);
                    myDrawText(755, 110, 20, scoreText, RGB(255, 255, 255), RGB(32, 41, 56));
                    Map[i][j] = 0;
                }
                Player(PlayerSpriteright, PlayerPosX, PlayerPosY);
                STEPS += 1;
                intToString(STEPS, stepsText);
                myDrawText(905, 110, 20, stepsText, RGB(255, 255, 255), RGB(32, 41, 56));
            }
            else if (key == LEFTKEY)
            {
                for (int i = 0; i < 16; i++)
                {
                    for (int j = 0; j < 16; j++)
                    {
                        myRect(
                            PlayerPosX + (j * pixelSize),
                            PlayerPosY + (i * pixelSize),
                            PlayerPosX + ((j + 1) * pixelSize),
                            PlayerPosY + ((i + 1) * pixelSize),
                            RGB(0, 0, 0), RGB(0, 0, 0));
                    }
                }
                PlayerPosX -= 50;
                if (Map[i][j] == 4)
                {
                    for (int i = 0; i < 16; i++)
                    {
                        for (int j = 0; j < 16; j++)
                        {
                            myRect(
                                PlayerPosX + (j * pixelSize),
                                PlayerPosY + (i * pixelSize),
                                PlayerPosX + ((j + 1) * pixelSize),
                                PlayerPosY + ((i + 1) * pixelSize),
                                RGB(0, 0, 0), RGB(0, 0, 0));
                        }
                    }
                    Player(PlayerSpriteleft, PlayerPosX, PlayerPosY);
                    SCORE += 25;
                    intToString(SCORE, scoreText);
                    myDrawText(755, 110, 20, scoreText, RGB(255, 255, 255), RGB(32, 41, 56));
                    Map[i][j] = 0;
                }
                Player(PlayerSpriteleft, PlayerPosX, PlayerPosY);
                STEPS += 1;
                intToString(STEPS, stepsText);
                myDrawText(905, 110, 20, stepsText, RGB(255, 255, 255), RGB(32, 41, 56));
            }
            else if (key == DOWNKEY)
            {
                for (int i = 0; i < 16; i++)
                {
                    for (int j = 0; j < 16; j++)
                    {
                        myRect(
                            PlayerPosX + (j * pixelSize),
                            PlayerPosY + (i * pixelSize),
                            PlayerPosX + ((j + 1) * pixelSize),
                            PlayerPosY + ((i + 1) * pixelSize),
                            RGB(0, 0, 0), RGB(0, 0, 0));
                    }
                }

                PlayerPosY += 50;
                if (Map[i][j] == 4)
                {
                    for (int i = 0; i < 16; i++)
                    {
                        for (int j = 0; j < 16; j++)
                        {
                            myRect(
                                PlayerPosX + (j * pixelSize),
                                PlayerPosY + (i * pixelSize),
                                PlayerPosX + ((j + 1) * pixelSize),
                                PlayerPosY + ((i + 1) * pixelSize),
                                RGB(0, 0, 0), RGB(0, 0, 0));
                        }
                    }
                    Player(PlayerSpriteDown, PlayerPosX, PlayerPosY);
                    SCORE += 25;
                    intToString(SCORE, scoreText);
                    myDrawText(755, 110, 20, scoreText, RGB(255, 255, 255), RGB(32, 41, 56));
                    Map[i][j] = 0;
                }
                Player(PlayerSpriteDown, PlayerPosX, PlayerPosY);
                STEPS += 1;
                intToString(STEPS, stepsText);
                myDrawText(905, 110, 20, stepsText, RGB(255, 255, 255), RGB(32, 41, 56));
            }
            else if (key == UPKEY)
            {
                for (int i = 0; i < 16; i++)
                {
                    for (int j = 0; j < 16; j++)
                    {
                        myRect(
                            PlayerPosX + (j * pixelSize),
                            PlayerPosY + (i * pixelSize),
                            PlayerPosX + ((j + 1) * pixelSize),
                            PlayerPosY + ((i + 1) * pixelSize),
                            RGB(0, 0, 0), RGB(0, 0, 0));
                    }
                }
                PlayerPosY -= 50;
                if (Map[i][j] == 4)
                {
                    for (int i = 0; i < 16; i++)
                    {
                        for (int j = 0; j < 16; j++)
                        {
                            myRect(
                                PlayerPosX + (j * pixelSize),
                                PlayerPosY + (i * pixelSize),
                                PlayerPosX + ((j + 1) * pixelSize),
                                PlayerPosY + ((i + 1) * pixelSize),
                                RGB(0, 0, 0), RGB(0, 0, 0));
                        }
                    }
                    Player(PlayerSpriteUp, PlayerPosX, PlayerPosY);
                    SCORE += 25;
                    intToString(SCORE, scoreText);
                    myDrawText(755, 110, 20, scoreText, RGB(255, 255, 255), RGB(32, 41, 56));
                    Map[i][j] = 0;
                }
                Player(PlayerSpriteUp, PlayerPosX, PlayerPosY);
                STEPS += 1;
                intToString(STEPS, stepsText);
                myDrawText(905, 110, 20, stepsText, RGB(255, 255, 255), RGB(32, 41, 56));
            }
        }
        else
        {
            if (key == RIGHTKEY)
            {
                j -= 1;
            }
            else if (key == LEFTKEY)
            {
                j += 1;
            }
            else if (key == UPKEY)
            {
                i += 1;
            }
            else if (key == DOWNKEY)
            {
                i -= 1;
            }
        }
        if (Map[i][j] == 11)
        {
            health = 0;
            died = true;

            GAME = false;
        }
        if (Map[i][j] == 2)
        {
            won = true;
            break;
        }
        if (Map[i][j] == 5)
        {
            for (int i = 0; i < 16; i++)
            {
                for (int j = 0; j < 16; j++)
                {
                    myRect(
                        PlayerPosX + (j * pixelSize),
                        PlayerPosY + (i * pixelSize),
                        PlayerPosX + ((j + 1) * pixelSize),
                        PlayerPosY + ((i + 1) * pixelSize),
                        RGB(0, 0, 0), RGB(0, 0, 0));
                }
            }
            Map[i][j] = 0;
            for (int r = 0; r < 16; r++) {
                for (int c = 0; c < 37; c++)
                    if (Map[r][c] == 8)
                    {
                        Map[r][c] = 0;
                        myRect(10 + c * 50, 150 + r * 50, 60 + c * 50, 200 + r * 50, RGB(0, 0, 0), RGB(0, 0, 0));
                    }
            }
            char yellow[] = "YELLOW (UNLOCKED)";
            Player(PlayerSpriteSUII, PlayerPosX, PlayerPosY);
            myRect(1050, 110, 1065, 130, RGB(32, 41, 56), RGB(32, 41, 56));
            myRect(1050, 113, 1060, 123, RGB(255, 255, 0), RGB(255, 255, 0));
            myDrawText(1065, 110, 20, yellow, RGB(255, 255, 255), RGB(32, 41, 56));
            Key();
        }
        if (Map[i][j] == 6)
        {
            for (int i = 0; i < 16; i++)
            {
                for (int j = 0; j < 16; j++)
                {
                    myRect(
                        PlayerPosX + (j * pixelSize),
                        PlayerPosY + (i * pixelSize),
                        PlayerPosX + ((j + 1) * pixelSize),
                        PlayerPosY + ((i + 1) * pixelSize),
                        RGB(0, 0, 0), RGB(0, 0, 0));
                }
            }
            Map[i][j] = 0;
            for (int r = 0; r < 16; r++) {
                for (int c = 0; c < 37; c++)
                    if (Map[r][c] == 9)
                    {
                        Map[r][c] = 0;
                        myRect(10 + c * 50, 150 + r * 50, 60 + c * 50, 200 + r * 50, RGB(0, 0, 0), RGB(0, 0, 0));
                    }
            }
            char red[] = "RED (UNLOCKED)";
            Player(PlayerSpriteSUII, PlayerPosX, PlayerPosY);
            myRect(1220, 110, 1230, 130, RGB(32, 41, 56), RGB(32, 41, 56));
            myRect(1220, 113, 1230, 123, RGB(255, 0, 0), RGB(255, 0, 0));
            myDrawText(1235, 110, 20, red, RGB(255, 255, 255), RGB(32, 41, 56));
            Key();
        }
        if (Map[i][j] == 7)
        {
            for (int i = 0; i < 16; i++)
            {
                for (int j = 0; j < 16; j++)
                {
                    myRect(
                        PlayerPosX + (j * pixelSize),
                        PlayerPosY + (i * pixelSize),
                        PlayerPosX + ((j + 1) * pixelSize),
                        PlayerPosY + ((i + 1) * pixelSize),
                        RGB(0, 0, 0), RGB(0, 0, 0));
                }
            }
            Map[i][j] = 0;
            for (int r = 0; r < 16; r++) {
                for (int c = 0; c < 37; c++)
                    if (Map[r][c] == 10)
                    {
                        Map[r][c] = 0;
                        myRect(10 + c * 50, 150 + r * 50, 60 + c * 50, 200 + r * 50, RGB(0, 0, 0), RGB(0, 0, 0));
                    }
            }
            char green[] = "GREEN (UNLOCKED)";
            Player(PlayerSpriteSUII, PlayerPosX, PlayerPosY);
            myRect(1360, 110, 1370, 130, RGB(32, 41, 56), RGB(32, 41, 56));
            myRect(1360, 113, 1370, 123, RGB(50, 205, 50), RGB(50, 205, 50));
            myDrawText(1375, 110, 20, green, RGB(255, 255, 255), RGB(32, 41, 56));
            Key();
        }
        if (Map[i][j] == 8 || Map[i][j] == 9 || Map[i][j] == 10)
        {
            Gate();
        }
    }

    if (won)
    {
        COLORREF bg = RGB(14, 16, 28);
        COLORREF gold = RGB(255, 190, 0);

        intToString(SCORE, scoreText);
        intToString(STEPS, stepsText);
        bool newBest = false;
        if (BestMoves[level] == 0 || STEPS < BestMoves[level])
        {
            BestMoves[level] = STEPS;
            newBest = true;
        }
        char bestText[20];
        intToString(BestMoves[level], bestText);

        myRect(0, 0, 2000, 2000, bg, bg);
        myRect(60, 60, 1800, 900, gold, bg);

        char title[] = "YOU ESCAPED!";
        myDrawTextWithFont(650, 150, 130, title, gold, bg);
        myLine(430, 330, 1430, 330, gold);

        char scoreLabel[] = "SCORE:";
        char stepsLabel[] = "MOVES:";
        myDrawTextWithFont(650, 420, 70, scoreLabel, gold, bg);
        myDrawTextWithFont(1000, 420, 70, scoreText, RGB(255, 255, 255), bg);
        myDrawTextWithFont(650, 540, 70, stepsLabel, gold, bg);
        myDrawTextWithFont(1000, 540, 70, stepsText, RGB(255, 255, 255), bg);
        char bestLabel[] = "BEST:";
        myDrawTextWithFont(650, 640, 70, bestLabel, gold, bg);
        myDrawTextWithFont(1000, 640, 70, bestText, RGB(255, 255, 255), bg);

        if (newBest)
        {
            char record[] = "NEW RECORD!";
            myDrawTextWithFont(1250, 650, 50, record, RGB(50, 205, 50), bg);
        }
        myLine(430, 740, 1430, 740, gold);
        char instruction[] = "PRESS ESC TO ";
        char instruction2[] = "RETURN TO MENU";
        myDrawTextWithFont(740, 760, 40, instruction, RGB(160, 166, 180), bg);
        myDrawTextWithFont(930, 760, 40, instruction2, RGB(160, 166, 180), bg);


        Win();
        GAME = false;
    }
    else
    {
        COLORREF bg = RGB(14, 16, 28);
        COLORREF red = RGB(226, 74, 67);

        intToString(SCORE, scoreText);
        intToString(STEPS, stepsText);

        myRect(0, 0, 2000, 2000, bg, bg);
        myRect(60, 60, 1800, 900, red, bg);


        char title[] = "GAME OVER";
        myDrawTextWithFont(650, 150, 130, title, red, bg);
        myLine(430, 330, 1430, 330, red);


        char scoreLabel[] = "SCORE:";
        char stepsLabel[] = "MOVES:";
        myDrawTextWithFont(650, 420, 70, scoreLabel, red, bg);
        myDrawTextWithFont(1000, 420, 70, scoreText, RGB(255, 255, 255), bg);
        myDrawTextWithFont(650, 540, 70, stepsLabel, red, bg);
        myDrawTextWithFont(1000, 540, 70, stepsText, RGB(255, 255, 255), bg);


        myLine(430, 740, 1430, 740, red);
        char instruction[] = "PRESS ESC TO ";
        char instruction2[] = "RETURN TO MENU";
        myDrawTextWithFont(740, 760, 40, instruction, RGB(160, 166, 180), bg);
        myDrawTextWithFont(930, 760, 40, instruction2, RGB(160, 166, 180), bg);

        Lose();
        GAME = false;
    }

    while (true)
    {
        int k = CheckKeyPressed(20);
        if (k == ESCKEY || k == 13) {
            break;
        }
    }
}


//to create frame for the buttons and titles
void Frame(int x1, int y1, int x2, int y2, COLORREF c, int t)
{
    myRect(x1, y1, x2, y1 + t, c, c);
    myRect(x1, y2 - t, x2, y2, c, c);
    myRect(x1, y1, x1 + t, y2, c, c);
    myRect(x2 - t, y1, x2, y2, c, c);
}



//This function draws the background of the menu which contains walls on all sides of screen and the title of the game 
void DrawMenuBackground()
{
    COLORREF bg = RGB(14, 16, 28);
    myRect(0, 0, 1860, 960, bg, bg);

    for (int x = 0; x < 1860; x += 48)
    {
        Walls(x, 0);
        Walls(x, 912);
    }
    for (int y = 0; y < 960; y += 48)
    {
        Walls(0, y);
        Walls(1824, y);
    }

    Frame(60, 60, 1800, 900, RGB(255, 190, 0), 4);

    myRect(430, 100, 1430, 280, bg, bg);
    Frame(430, 100, 1430, 280, RGB(255, 190, 0), 4);
    char title[] = "DUNGEON ESCAPE";
    myDrawTextWithFont(570, 150, 130, title, RGB(255, 190, 0), bg);

    char h1[] = "UP/DOWN";
    char h2[] = "ENTER=PLAY";
    char h3[] = "ESC=EXIT";
    myDrawText(560, 808, 30, h1, RGB(160, 166, 180), bg);
    myDrawText(800, 808, 30, h2, RGB(160, 166, 180), bg);
    myDrawText(1060, 808, 30, h3, RGB(160, 166, 180), bg);
}

//Draws the buttons to select level 1 2 and 3
void DrawMenuButtons(int selected)
{
    for (int k = 1; k <= 3; k++)
    {
        int y = 340 + (k - 1) * 130;

        COLORREF fill, edge, txt;
        if (k == selected)
        {
            fill = RGB(64, 44, 8);
            edge = RGB(255, 190, 0);
            txt = RGB(255, 241, 118);
        }
        else
        {
            fill = RGB(24, 28, 42);
            edge = RGB(83, 89, 108);
            txt = RGB(160, 166, 180);
        }

        myRect(630, y, 1230, y + 100, fill, fill);
        Frame(630, y, 1230, y + 100, edge, 4);

        char text[] = "LEVEL 1";
        text[6] = '0' + k;
        myDrawTextWithFont(820, y + 10, 100, text, txt, fill);


    }
}

//Showss the entire menu

int ShowMenu()
{
    int selected = 1;

    DrawMenuBackground();
    DrawMenuButtons(selected);

    while (true)
    {
        int key = CheckKeyPressed(20);

        if (key == UPKEY)
        {
            selected--;
            if (selected < 1) selected = 3;
            DrawMenuButtons(selected);
        }
        else if (key == DOWNKEY)
        {
            selected++;
            if (selected > 3) selected = 1;
            DrawMenuButtons(selected);
        }
        else if (key == 13)
        {
            return selected;
        }
        else if (key == '1') return 1;
        else if (key == '2') return 2;
        else if (key == '3') return 3;
        else if (key == ESCKEY)
        {
            return 0;
        }
    }
}


//Main of our whole game
int main() {

    ShowWindow(GetConsoleWindow(), SW_MAXIMIZE);
    while (true)
    {
        int choice = ShowMenu();
        if (choice == 0) {
            break;
        }

        PlayLevel(choice);
    }
    return 0;

}