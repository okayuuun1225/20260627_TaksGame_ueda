#include "Title.h"
#include "MoleManager.h"
#include "DxLib.h"

///=======================================
///ゲーム全体を

///=======================================
///初期化
///=======================================

Title::Title()
{
	score = 0;
	backGround = LoadGraph("image/background.png");
	normalImage = LoadGraph("image/mole.png");
	hitImage = LoadGraph("image/mole_hit.png");

	//サウンド読み込み
	hitSound = LoadSoundMem("Sound/Punching_Sound.mp3");

	//モグラを最初から複数用意（今回は４体）
	moleManager.Init(4);
}


///=======================================
///更新
///=======================================

void Game::Update(float dt, int mx, int my, bool click)
{
	moleManager.Update(dt);
	if (click)
	{
		if (moleManager.HandClick(mx, my))
		{
			//スコア加算
			score += 5;
		}
	}
}

///=======================================
///描画
///=======================================

void Title::Draw()
{
	//背景を描画
	moleManager.Draw(normalImage, hitImage);
	SetFontSize(30);
	DrawFormatString(10, 10, GetColor(255, 255, 255), "Score:%d", score);

}