#include"DxLib.h"
#include "Game.h"
#include "Time.h"
#include "Result.h"

int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{
	ChangeWindowMode(TRUE);
	SetGraphMode(800, 600, 32);
	if (DxLib_Init() == -1) return -1;
	SetDrawScreen(DX_SCREEN_BACK);

	int titleImage = LoadGraph("image/title.png");
	int title = 0;

	//インスタンス
	
	Game game;

	Time time;

	Result result;

	
	int clickCount = 0;
	int prevTime = GetNowCount();
	int prevMouse = 0;
	//int fontColor = GetColor(255,100,0);

	bool isGameOver = false;


	while (ProcessMessage() == 0 && CheckHitKey(KEY_INPUT_ESCAPE) == 0)
	{
		if (title == 0)
		{
			if (titleImage != -1)
			{
				DrawExtendGraph(0, 0, 800, 600, titleImage, TRUE);
			}

			// スペースキーが押されたらゲーム開始
			if (CheckHitKey(KEY_INPUT_SPACE) == 1)
			{
				title = 1;
				// タイマーやゲームの初期化（念のため現在の時間でリセット）
				prevTime = GetNowCount();
				time.reaminingTime = 15.0f;
			}
		}
		else if (title == 1)
		{
			// ゲーム中の処理
			if (!isGameOver)
			{
				time.Update();
				if (time.reaminingTime <= 0.0f)
				{
					isGameOver = true;
				}
			}

			//時間計測
			int nowTimer = GetNowCount();
			//経過時間を秒単位で計算
			float dt = (nowTimer - prevTime) / 1000.0f;
			//前回の時間を更新
			prevTime = nowTimer;

			if (!isGameOver)
			{
				//マウス入力の取得
				int mouse = GetMouseInput();
				//クリック判定
				bool click = false;

				//マウスの左ボタンが押された瞬間を判定
				if ((mouse && MOUSE_INPUT_LEFT) & !(prevMouse & MOUSE_INPUT_LEFT))
				{
					click = true;
					clickCount++;
				}
				//前回のマウス入力を更新
				prevMouse = mouse;

				//更新
				game.Update(dt, click);

				ClearDrawScreen();

				game.Draw();
				time.Draw();

			}
			else
			{
				result.Draw(time.reaminingTime, clickCount);

			}
		}

		
		
		ScreenFlip();
	}

	DxLib_End();

	return 0;
}