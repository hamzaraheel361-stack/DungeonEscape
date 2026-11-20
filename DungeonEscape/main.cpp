#include <iostream>
#include <cstdlib>
#include <ctime>
#include "mygraphics.h"
#include "myconsole.h"

using namespace std;



void Walls(int x, int y) {
    char MapWalls1[16][17] = {
    "DDDDDDDDDDDDDDDD",
    "DGGGGGGGGGGGGGGD",
    "DGLGGGDDGGGGLGGD",
    "DGGGGGDDGGGGGGGD",
    "DDDDDDDDDDDDDDDD",
    "DGGGGGGGGGGGGGGD",
    "DGGDDGGGGGDDGGGD",
    "DGGDDGGGGGDDGGGD",
    "DDDDDDDDDDDDDDDD",
    "DGGGGGGGGGGGGGGD",
    "DGLGGGDDGGGGRGGD",
    "DGGGGGDDGGGGRGGD",
    "DDDDDDDDDDDDDDDD",
    "DGGGGGGGGGGGGGGD",
    "DGGDDGGGGGDDGGGD",
    "DDDDDDDDDDDDDDDD"
    };
    char MapWalls2[16][17] = {
    "GGGGGGGGGGGGGGGG",
    "GDDDDGGGGDDDDDDG",
    "GGGDLGGGGGGLGGGG",
    "GGDDLGDDGDDLGGGG",
    "GGGGGGDDGGGGGGGG",
    "GDDGGGDLGGDDDDGG",
    "GGGDDGDLGGGGGGGG",
    "GGGGDDGGGDDGGGGG",
    "GDDGGGGGGDLGGDDG",
    "GGGDDGGGGGDLGGGG",
    "GGGGGGDDGGGGGGGG",
    "GDDDDGGGGDDDDDDG",
    "GGGGGGGGGGGGGGGG",
    "GGDLGGDDGGDLGGGG",
    "GGDDGGGGGGDDGGGG",
    "GGGGGGGGGGGGGGGG"
    };
    char MapWalls3[16][17] = {
    "GGGGGGGGGGGGGGGG",
    "GDDDDGGGGGDDDDDG",
    "GGGGGGGGGGGGGGGG",
    "LLGGGGGDDGGGGGLL",
    "LLLGGGGDDGGGGLLL",
    "GGGGGGGGGGGGGGGG",
    "GDDDDGGGGGDDDDDG",
    "GGGGGGGGGGGGGGGG",
    "GGGLLGGGGGGLLGGG",
    "GGGLLLGGGGLLLGGG",
    "GGGGGGGGGGGGGGGG",
    "GDDDDGGGGGDDDDDG",
    "GGGGGGGGGGGGGGGG",
    "LLGGGGGGGGGGGGLL",
    "LLLGGGGGGGGGGLLL",
    "GGGGGGGGGGGGGGGG"
    };
    char MapWalls4[16][17] = {
    "DDDDDDDDDDDDDDDD",
    "DGGGGGGGGGGGGGGD",
    "DGRRRRGGGGRRRRGD",
    "DGGRRRGGGGGRRRGD",
    "DGGGGGGGGGGGGGGD",
    "DDDDDDDDDDDDDDDD",
    "DGGGGGGGGGGGGGGD",
    "DGGGGGGGGGGGGGGD",
    "DGRRRRGGGGRRRRGD",
    "DGGRRRGGGGGRRRGD",
    "DGGGGGGGGGGGGGGD",
    "DDDDDDDDDDDDDDDD",
    "DGGGGGGGGGGGGGGD",
    "DGGGGGGGGGGGGGGD",
    "DGGGGGGGGGGGGGGD",
    "DDDDDDDDDDDDDDDD"
    };

    int randomNum = (rand() % 4) + 1;
    int pixelsize = 3;

    if (randomNum == 1) {
        for (int i = 0; i < 16; i++) {
            for (int j = 0; j < 16; j++) {
                COLORREF  color;
                char key = MapWalls1[i][j];
                if (key == 'D') {
                    color = RGB(55, 55, 65);
                }
                else if (key == 'G') {
                    color = RGB(125, 125, 140);
                }
                else if (key == 'L') {
                    color = RGB(185, 185, 195);
                }
                else if (key == 'R') {
                    color = RGB(128, 0, 32);
                }
                else
                    continue;

                myRect(x + j * pixelsize, y + i * pixelsize, x + (j + 1) * pixelsize, y + (i + 1) * pixelsize, color, color);
            }
        }
    }
    else if (randomNum == 2) {
        for (int i = 0; i < 16; i++) {
            for (int j = 0; j < 16; j++) {
                COLORREF  color;
                char key = MapWalls2[i][j];
                if (key == 'D') {
                    color = RGB(55, 55, 65);
                }
                else if (key == 'G') {
                    color = RGB(125, 125, 140);
                }
                else if (key == 'L') {
                    color = RGB(185, 185, 195);
                }
                else if (key == 'R') {
                    color = RGB(128, 0, 32);
                }
                else
                    continue;

                myRect(x + j * pixelsize, y + i * pixelsize, x + (j + 1) * pixelsize, y + (i + 1) * pixelsize, color, color);
            }
        }
    }
    else if (randomNum == 3) {
        for (int i = 0; i < 16; i++) {
            for (int j = 0; j < 16; j++) {
                COLORREF  color;
                char key = MapWalls3[i][j];
                if (key == 'D') {
                    color = RGB(55, 55, 65);
                }
                else if (key == 'G') {
                    color = RGB(125, 125, 140);
                }
                else if (key == 'L') {
                    color = RGB(185, 185, 195);
                }
                else if (key == 'R') {
                    color = RGB(128, 0, 32);
                }
                else
                    continue;

                myRect(x + j * pixelsize, y + i * pixelsize, x + (j + 1) * pixelsize, y + (i + 1) * pixelsize, color, color);
            }
        }
    }
    else if (randomNum == 4) {
        for (int i = 0; i < 16; i++) {
            for (int j = 0; j < 16; j++) {
                COLORREF  color;
                char key = MapWalls4[i][j];
                if (key == 'D') {
                    color = RGB(55, 55, 65);
                }
                else if (key == 'G') {
                    color = RGB(125, 125, 140);
                }
                else if (key == 'L') {
                    color = RGB(185, 185, 195);
                }
                else if (key == 'R') {
                    color = RGB(128, 0, 32);
                }
                else
                    continue;

                myRect(x + j * pixelsize, y + i * pixelsize, x + (j + 1) * pixelsize, y + (i + 1) * pixelsize, color, color);
            }
        }
    }
}
void Coins(int x, int y) {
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
    "......DDDD......"
    };
    int PixelSize = 3;
    for (int i = 0; i < 16; i++) {
        for (int j = 0; j < 16; j++) {
            COLORREF color;
            if (CoinSprite[i][j] == 'D') {
                color = RGB(134, 80, 0);
            }
            else if (CoinSprite[i][j] == 'Y') {
                color = RGB(245, 184, 0);
            }
            else if (CoinSprite[i][j] == 'L') {
                color = RGB(255, 241, 118);
            }
            else {
                continue;
            }
            myRect(x + j * PixelSize,
                y + i * PixelSize,
                x + (j + 1) * PixelSize,
                y + (i + 1) * PixelSize, color, color);
        }
    }

}


void MapDraw(int map[19][35], int& playerX, int& playerY) {
    int ix, fx, iy, fy;


    for (int i = 0; i < 19; i++) {
        iy = 10 + (i * 50);
        fy = 60 + (i * 50);
        for (int j = 0; j < 35; j++) {
            ix = 10 + (j * 50);
            fx = 60 + (j * 50);

            int key = map[i][j];
            if (key == 1) {
                Walls(ix, iy);
            }
            else if (key == 0) {
                myRect(ix, iy, fx, fy, RGB(0, 0, 0), RGB(0, 0, 0));

            }
            else if (key == 2) {
                myRect(ix, iy, fx, fy, RGB(0, 128, 0), RGB(0, 128, 0));

            }
            else if (key == 3) {
                playerX = ix;
                playerY = iy;
            }
            else if (key == 4) {
                Coins(ix, iy);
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
                colour = RGB(90, 45, 20);

            else if (PlayerSprite[i][j] == 'S')
                colour = RGB(230, 170, 120);

            else if (PlayerSprite[i][j] == 'E')
                colour = RGB(20, 20, 20);

            else if (PlayerSprite[i][j] == 'R')
                colour = RGB(210, 150, 100);

            else if (PlayerSprite[i][j] == 'B')
                colour = RGB(40, 80, 180);

            else if (PlayerSprite[i][j] == 'K')
                colour = RGB(50, 75, 25);

            else
                continue;

            myRect(
                x + (j * pixelSize),
                y + (i * pixelSize),
                x + ((j + 1) * pixelSize),
                y + ((i + 1) * pixelSize),
                colour,
                colour
            );
        }
    }
}





int main()
{
    HWND hwnd = GetConsoleWindow();
    ShowWindow(hwnd, SW_MAXIMIZE);
    Sleep(500);

    int Map[19][35] = {
    { 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1 },
    { 1,0,0,0,0,0,0,0,0,0,0,4,4,4,4,0,1,0,4,0,1,0,0,4,0,0,0,0,0,4,4,0,0,0,1 },
    { 1,0,3,0,1,1,0,0,0,1,1,1,1,1,1,0,1,0,1,0,1,0,1,1,1,1,1,1,1,1,1,1,1,0,1 },
    { 1,0,0,0,0,0,0,0,0,0,1,0,0,0,1,0,1,0,1,0,1,0,0,0,4,0,0,0,1,0,0,0,0,0,1 },
    { 1,0,1,0,1,1,0,0,0,0,1,0,1,0,1,0,1,0,1,0,1,1,1,1,1,0,1,1,0,0,0,1,1,0,1 },
    { 1,0,1,0,1,0,0,0,1,0,0,0,1,0,0,0,0,0,1,0,1,0,0,0,0,0,1,0,0,0,0,0,1,0,1 },
    { 1,0,1,1,1,0,1,1,1,1,1,1,1,1,0,0,0,1,1,0,1,1,1,0,1,1,1,0,0,0,0,0,1,0,1 },
    { 1,0,0,0,1,0,0,0,0,0,4,0,0,4,0,0,0,0,1,0,4,0,1,0,1,0,4,0,1,0,1,0,0,0,1 },
    { 1,1,1,0,1,1,1,0,1,1,1,1,1,0,0,0,0,0,1,1,1,0,1,1,1,0,1,1,1,0,1,0,1,1,1 },
    { 1,4,1,0,0,0,1,0,1,0,0,0,1,0,0,0,1,0,0,0,1,0,0,0,1,0,1,0,0,0,0,0,1,0,1 },
    { 1,4,1,1,1,0,1,0,1,1,1,0,1,1,1,0,1,0,1,0,1,1,1,0,0,0,0,1,1,0,1,1,1,0,1 },
    { 1,4,1,0,0,0,1,0,0,0,4,0,0,0,1,0,1,0,1,0,1,0,0,0,0,0,0,0,1,0,1,0,0,0,1 },
    { 1,0,1,0,1,1,1,1,1,0,1,1,1,1,1,0,1,0,1,0,1,0,1,1,0,0,0,0,1,0,1,0,1,0,1 },
    { 1,0,1,0,1,4,4,4,1,0,1,0,0,4,0,0,1,0,1,0,1,0,1,0,0,0,0,0,1,0,0,0,1,0,1 },
    { 1,0,1,0,1,0,1,0,0,0,0,0,1,1,1,1,1,1,1,0,1,0,1,0,1,1,1,1,1,1,1,1,1,0,1 },
    { 1,0,0,0,1,0,1,0,0,0,0,0,1,0,1,0,0,0,0,0,1,0,1,0,4,4,1,0,0,0,0,0,1,0,1 },
    { 1,0,1,1,1,0,1,1,0,0,0,1,1,0,1,0,1,0,1,1,1,0,1,1,1,0,1,0,1,1,1,0,1,0,1 },
    { 1,0,0,0,0,0,1,0,0,0,0,0,0,0,0,0,1,0,0,4,0,0,0,4,4,0,1,0,0,0,1,0,0,2,1 },
    { 1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1 }
    };

    char PlayerSpriteright[16][17] = {
    "................",
    "....HHHHHHHH....",
    "...HHHHHHHHHH...",
    "...HHHSSSSHH....",
    "...HHSESSESH....",
    "....SSSEESS.....",
    "....BSSSSBS.....",
    "...SBSSSSBS.....",
    "..RRBBBBBBRR....",
    "..RRBBBBBBRR....",
    "...BBBBBBBB.....",
    "...BBBBBBBB.....",
    "....BB..BB......",
    "....BB..BB......",
    "...KK....KK.....",
    "...KK....KK....."
    };

    char PlayerSpriteleft[16][17] = {
    "................",
    "....HHHHHHHH....",
    "...HHHHHHHHHH...",
    "....HHSSSSHHH...",
    "....HSESSESHH...",
    ".....SSEESSS....",
    ".....SBSSSSB....",
    ".....SBSSSSBS...",
    "....RRBBBBBBRR..",
    "....RRBBBBBBRR..",
    ".....BBBBBBBB...",
    ".....BBBBBBBB...",
    "......BB..BB....",
    "......BB..BB....",
    ".....KK....KK...",
    ".....KK....KK..."
    };
    char PlayerSpriteDown[16][17] = {
    "................",
    "....HHHHHHHH....",
    "...HHHHHHHHHH...",
    "...HHHSSSSHHH...",
    "...HHSESESHH....",
    "....SSSESSS.....",
    "....BSSSSB......",
    "...SBSSSSBS.....",
    "..RRBBBBBBRR....",
    "...RRBBBBRR.....",
    "...BBBBBBBB.....",
    "....BBBBBB......",
    "...BBB...BB.....",
    "..BBB.....BB....",
    "..KK......KK....",
    ".KK........KK..."
    };

    char PlayerSpriteUp[16][17] = {
    "................",
    "....HHHHHHHH....",
    "...HHHHHHHHHH...",
    "...HHHHHHHHHH...",
    "...HHHHHHHHHH...",
    "....HHHHHHHH....",
    "....HHHHHHHH....",
    "...SBSSSSSSBS...",
    "..RRBBBBBBBBRR..",
    "..RRBBBBBBBBRR..",
    "....BBBBBBB.....",
    "....BBBBBB......",
    "....BB..BB......",
    "....BB..BB......",
    "...KK....KK.....",
    "...KK....KK....."
    };


    int i = 2, j = 2;
    int PlayerPosX, PlayerPosY;
    MapDraw(Map, PlayerPosX, PlayerPosY);
    Player(PlayerSpriteright, PlayerPosX, PlayerPosY);
    while (true)
    {
        int key = CheckKeyPressed(20);
        int pixelSize = 3;
        if (key == RIGHTKEY) {
            j += 1;
        }
        else if (key == LEFTKEY) {
            j -= 1;
        }
        else if (key == UPKEY) {
            i -= 1;
        }
        else if (key == DOWNKEY) {
            i += 1;
        }
        if (key == ESCKEY)
            break;


        if (Map[i][j] != 1) {

            if (key == RIGHTKEY) {
                for (int i = 0; i < 16; i++)
                {
                    for (int j = 0; j < 16; j++)
                    {
                        myRect(
                            PlayerPosX + (j * pixelSize),
                            PlayerPosY + (i * pixelSize),
                            PlayerPosX + ((j + 1) * pixelSize),
                            PlayerPosY + ((i + 1) * pixelSize),
                            RGB(0, 0, 0), RGB(0, 0, 0)
                        );

                    }
                }
                PlayerPosX += 50;
                Player(PlayerSpriteright, PlayerPosX, PlayerPosY);
            }
            else if (key == LEFTKEY) {
                for (int i = 0; i < 16; i++)
                {
                    for (int j = 0; j < 16; j++)
                    {
                        myRect(
                            PlayerPosX + (j * pixelSize),
                            PlayerPosY + (i * pixelSize),
                            PlayerPosX + ((j + 1) * pixelSize),
                            PlayerPosY + ((i + 1) * pixelSize),
                            RGB(0, 0, 0), RGB(0, 0, 0)
                        );

                    }
                }
                PlayerPosX -= 50;
                Player(PlayerSpriteleft, PlayerPosX, PlayerPosY);
            }
            else if (key == DOWNKEY) {
                for (int i = 0; i < 16; i++)
                {
                    for (int j = 0; j < 16; j++)
                    {
                        myRect(
                            PlayerPosX + (j * pixelSize),
                            PlayerPosY + (i * pixelSize),
                            PlayerPosX + ((j + 1) * pixelSize),
                            PlayerPosY + ((i + 1) * pixelSize),
                            RGB(0, 0, 0), RGB(0, 0, 0)
                        );

                    }
                }

                PlayerPosY += 50;
                Player(PlayerSpriteDown, PlayerPosX, PlayerPosY);
            }
            else if (key == UPKEY) {
                for (int i = 0; i < 16; i++)
                {
                    for (int j = 0; j < 16; j++)
                    {
                        myRect(
                            PlayerPosX + (j * pixelSize),
                            PlayerPosY + (i * pixelSize),
                            PlayerPosX + ((j + 1) * pixelSize),
                            PlayerPosY + ((i + 1) * pixelSize),
                            RGB(0, 0, 0), RGB(0, 0, 0)
                        );

                    }
                }
                PlayerPosY -= 50;
                Player(PlayerSpriteUp, PlayerPosX, PlayerPosY);
            }
        }
        else {
            if (key == RIGHTKEY) {
                j -= 1;
            }
            else if (key == LEFTKEY) {
                j += 1;
            }
            else if (key == UPKEY) {
                i += 1;
            }
            else if (key == DOWNKEY) {
                i -= 1;
            }
        }
        if (Map[i][j] == 2) {
            break;

        }
    }

    char title[] = "YOU ESCAPED! ";
    char sub[] = "Congratulation";
    char instruction[] = "Press ESC to exit";
    myRect(0, 0, 2000, 2000, RGB(0, 0, 0), RGB(0, 0, 0));
    myDrawTextWithFont(520, 150, 200, title, RGB(255, 50, 50), RGB(0, 0, 0));
    myDrawTextWithFont(470, 350, 200, sub, RGB(255, 255, 255), RGB(0, 0, 0));
    myDrawTextWithFont(420, 550, 200, instruction, RGB(180, 180, 180), RGB(0, 0, 0));
    std::cin.get();
    system("pause");

    return 0;
}