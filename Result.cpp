#include "DxLib.h"
#include "Result.h"
#include "Time.h"
#include "Game.h"

Result::Result()
{
	// 結果画面の初期化処理をここに追加
	title = LoadGraph("image/clear.png");
	gameOver = LoadGraph("image/gameover.png");
}

void Result::Draw(float reaminingTime,int clickCount)
{
	// 結果画面の更新処理をここに追加
	if (reaminingTime <= 0)
	{
		DrawBox(0, 0, 800, 600, GetColor(0, 0, 0), TRUE);

		if (clickCount < 95)
		{
			// ゲーム終了処理などを行う
			DrawExtendGraph(0, 0, 800, 600, gameOver, TRUE);
			SetFontSize(30);
			DrawFormatString(10, 10, GetColor(255, 255, 255),"失敗！結果：%d回",clickCount);
		}
		else if (clickCount >= 95 && clickCount <=100)
		{
			// ゲーム終了処理などを行う
			DrawExtendGraph(0, 0, 800, 600, title, TRUE);
			SetFontSize(30);
			DrawFormatString(10, 10, GetColor(255, 255, 255),"成功！結果：%d回",clickCount);
		}
		else
		{
			// ゲーム終了処理などを行う
			DrawExtendGraph(0, 0, 800, 600, gameOver, TRUE);
			SetFontSize(30);
			DrawFormatString(10, 10, GetColor(255, 255, 255),"叩きすぎ！結果：%d回",clickCount);
		}

		
	}

}