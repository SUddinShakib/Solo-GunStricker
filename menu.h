#ifndef MENU_INCLUDED
#define MENU_INCLUDED
#include "Variables.h"
#include "score.h"
void resetGame();
class menuButton{
public:
	int x, y;
};
menuButton menu_buttons[5];
void menu(int mx, int my){
	cout << mx << endl;
	cout << my << endl;
	if (mx >= 43 && my >= 456 && mx <= 490 && my <= 541){
		gameState = 0;
	}
	if (mx >= 305 && my >= 354 && mx <= 752 && my <= 441){
		gameState = 2;
	}
	if (mx >= 35 && my >= 251 && mx <= 482 && my <= 335){
		gameState = 1;
	}
	if (mx >= 305 && my >= 147 && mx <= 751 && my <= 231){
		gameState = 3;
	}
	if (mx >= 43 && my >= 41 && mx <= 490 && my <= 126){
		gameState = 4;
	}
//	for (int i = 0; i < 5; i++){
	//	if (mx >= menu_buttons[i].x&&mx <= menu_buttons[i].x + 250 && my >= menu_buttons[i].y&&my <= menu_buttons[i].y + 110){
			//gameState = i;
		//}
	//}
	if (gameState == 0){
		pause = false;
		//backgroundMusic = true;
	}
	else if (gameState == 2){
		highScores();
	}
}

#endif