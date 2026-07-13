#include "Game.h"
#include "DxLib.h"

///=======================================
///ƒQ[ƒ€‘S‘Ì‚ð

///=======================================
///‰Šú‰»
///=======================================

Game::Game()
{
	clickCount = 0;
	sword0 = LoadGraph("image/sword0.png");
	sword1 = LoadGraph("image/sword1.png");
	sword2 = LoadGraph("image/sword2.png");
	sword3 = LoadGraph("image/sword3.png");
}


///=======================================
///XV
///=======================================

void Game::Update(float dt, bool click)
{
	//ƒNƒŠƒbƒN‚µ‚½‚Æ‚«
	if (click)
	{
		//ƒXƒRƒA‰ÁŽZ
		clickCount += 1;
	}
}

///=======================================
///•`‰æ
///=======================================

void Game::Draw()
{
	//”wŒi‚ð•`‰æ
	if (clickCount >= 0 && clickCount < 50)
	{
		DrawExtendGraph(0, 0, 800, 600, sword0, TRUE);
	}
	else if (clickCount >= 50 && clickCount <= 94)
	{
		DrawExtendGraph(0, 0, 800, 600, sword1, TRUE);
	}
	else if (clickCount >= 95 && clickCount <= 100)
	{
		DrawExtendGraph(0, 0, 800, 600, sword2, TRUE);
	}
	else
	{
		DrawExtendGraph(0, 0, 800, 600, sword3, TRUE);
	}

	SetFontSize(30);
	DrawFormatString(10, 10, GetColor(255, 255, 255), "%d‰ñ", clickCount);

}