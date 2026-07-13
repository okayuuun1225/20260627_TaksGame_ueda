#include "DxLib.h"
#include "Time.h"

Time::Time()
{
	prevTime = GetNowCount();
}

bool Time::Update()
{
	int nowTime = GetNowCount();
	float frameTime = (nowTime - prevTime) / 1000.0f;
	prevTime = nowTime;

	// –\‘––hŽ~
	if (frameTime > 0.25f)
	{
		frameTime = 0.25f;
	}

	reaminingTime -= frameTime;

	if (accumulator >= FixedDT)
	{
		accumulator -= FixedDT;

		frameCount++;

		return true;
	}

	return false;
}

float Time::GetAlpha() const
{
	return accumulator / FixedDT;
}

void Time::Draw()
{

	DrawFormatString(10, 50, GetColor(255, 255, 255), "Žc‚è:%.2f""•b",reaminingTime);
}