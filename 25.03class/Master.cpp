#include <Windows.h>
#include "Transport.h"

void PrintTransportInfo(const Transport* obj);
void PrintTransportInfo(const Transport* obj, bool showDistance);

void ShowMagic(const Transport* obj);
void ShowMagic(const Transport& obj);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	/*Taxi one(100);
	std::cout << one.PrintInfo() << "\n\n\n";

	PrintTransportInfo(&one);
	PrintTransportInfo(&one, true);

	Taxi two(100);
	std::cout << two.PrintInfo() << "\n\n\n";

	PrintTransportInfo(&two);
	PrintTransportInfo(&two, true);

	Taxi three(100);
	std::cout << three.PrintInfo() << "\n\n\n";

	PrintTransportInfo(&three);
	PrintTransportInfo(&three, true);*/

	Taxi tOne(100), tTwo(150);
	Plane pOne(200), pTwo(300);
	Boat bOne(40), bTwo(60);

	TransportService a, b, c, d, e, f;
	a.StartTrip(&tOne);
	b.StartTrip(&tTwo);
	c.StartTrip(&pOne);
	d.StartTrip(&pTwo);
	e.StartTrip(&bOne);
	f.StartTrip(&bTwo                                                                   );

	/*Transport* arr[4] = {&tOne, &tTwo, &pOne, &pTwo};

	for (int i = 0; i < 4; i++)
	{
		ShowMagic(arr[i]);
		//ShowMagic(*(arr[i]));
	}*/

	return 0;
}

void PrintTransportInfo(const Transport* obj)
{
	std::cout << obj->PrintInfo();
}

void PrintTransportInfo(const Transport* obj, bool showDistance)
{
	std::cout << obj->PrintInfo();
	if (showDistance)
	{
		std::cout << obj->GetDistance() << "\n";
	}
}

void ShowMagic(const Transport* obj)
{
	std::cout << obj->PrintInfo();
}

void ShowMagic(const Transport& obj)
{
	std::cout << obj.PrintInfo();
}
