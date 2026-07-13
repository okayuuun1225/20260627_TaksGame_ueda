#pragma once

class Result
{
private:
	int title;
	int gameOver;
public:
	Result();
	void Draw(float reaminingTime,int clickCount);
};