#pragma once
/// <summary>
/// ゲーム全体を管理するクラス
/// ・スコア管理
/// ・終了
/// </summary>
class Game
{
private:
	

	int clickCount = 0;

	int sword0;
	int sword1;
	int sword2;
	int sword3;
	int hitSound;
public:
	//コンストラクタ
	Game();
	//更新
	void Update(float dt, bool click);
	//描画
	void Draw();

};