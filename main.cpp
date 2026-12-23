#include <iostream>

using namespace std;

// entry point
int main()
{
	srand((unsigned int)time(nullptr));

	//Player, Monster
	int PlayerHP = 100;
	int MonsterHP = 100;
	int PlayerAttack = 30;
	int MonsterAttack = 20;
	float PlayerSheildPercent = 1.0f;
	int Type = 0;

	//GameLoop
	while (PlayerHP > 0 && MonsterHP > 0) //Frame
	{
		//Render
		cout << "Player HP는 " << PlayerHP << "입니다" << endl;
		cout << "Monster HP는 " << MonsterHP << "입니다" << endl;

		cout << "1. 공격, 2. 방어 ?" << endl;

		//Input
		cin >> Type;

		//형변환,Cast
		float PlayerPercent = (float)(rand() % 100 + 1) / 100.0f; // ((0 ~ 99) + 1) / 100
		float MonsterPercent = (float)(rand() % 100 + 1) / 100.0f;

		//Tick

		if(Type == 1)
		{
			PlayerAttack = 30;
			MonsterAttack = 20;
			PlayerSheildPercent = 1.0f;
		}
		else if(Type == 2)
		{
			PlayerAttack = 20;
			MonsterAttack = 30;
			PlayerSheildPercent = 0.7f;
		}

		PlayerHP -= (int)(MonsterAttack * MonsterPercent * PlayerSheildPercent);
		MonsterHP -= (int)(PlayerAttack * PlayerPercent * PlayerSheildPercent);
	}

	PlayerHP = PlayerHP < 0 ? 0 : PlayerHP;
	MonsterHP = MonsterHP < 0 ? 0 : MonsterHP;

	if((PlayerHP <= 0) && (MonsterHP <= 0))
	{
		cout << "무승부" << endl;
	}
	else if (MonsterHP <= 0)
	{
		cout << "몬스터가 패배했습니다" << endl;
	}
	else
	{
		cout << "플레이어가 패배했습니다" << endl;
	}

	cout << "Player HP는 " << PlayerHP << "입니다" << endl;
	cout << "Monster HP는 " << MonsterHP << "입니다" << endl;

	cout << "게임 종료" << endl;

	return 0;
}