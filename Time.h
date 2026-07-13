#pragma once
class Time
{
private:
	int prevTime;
	float accumulator = 0.0f; // 経過時間の蓄積
public:
	static constexpr float FixedDT = 1.0f / 60.0f; // 固定更新の時間間隔（秒）

	int frameCount = 0; // フレームカウント

	Time();
	bool Update();
	//残り時間	
	float reaminingTime = 15.0f;
	float GetAlpha() const;
	void Draw();
};