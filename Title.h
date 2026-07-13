#pragma once
#include "MoleManager.h"
/// <summary>
/// ゲーム全体を管理するクラス
/// ・スコア管理
/// ・終了
/// </summary>
class Title
{
public:
	//コンストラクタ
	Title();
	//更新
	void Update(float dt, int mx, int my, bool click);
	//描画
	void Draw();

};