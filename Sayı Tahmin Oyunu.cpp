#include<iostream>
#include<cstdlib>
using namespace std;

int main()
{
	const int MAX_TRIES = 5; // Tahmin sayısı
	const int MIN_VALUE = 1;
	const int MAX_VALUE = 100;

	char playAgain = 'y'; //oyunu tekrar oynama seçeneği
	
	while (playAgain == 'y' || playAgain == 'Y')
	{
		srand(time(NULL)); // rastgele sayı üretici için tohum
		int secretNumber = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;    //rastgele sayı üret

		cout << " Sayi tahmin oyununa hos geldin!" << endl;
		cout << "Bir sayi tuttum.  " <<  MIN_VALUE  << "  ile  " << MAX_VALUE << "  arasinda." << endl;
		cout << MAX_TRIES   << "  tahmin hakkin var." << endl;

		int guess;
		bool found = false;

		for (int i = 1; i <= MAX_TRIES; i++)
		{
			cout << i << ".Tahminini gir:   " << endl;
			cin >> guess;
			if (guess == secretNumber)
			{
				cout << "Tebrik ederim tuttugum sayiyi bildinnn!!" << endl;
				found = true;
				break; //döngüden direkt çıkar
			}
			else if(guess> secretNumber)
			{
				cout << "Tahminin tuttugum sayidan buyuk !" << endl;
			}
			else {
				cout << "Tahminin tuttugum sayidan kucuk !" << endl;
			}
		}


		if (!found) // false==0
		{
			cout << "Uzgunum , tahmin hakkin bitti.Tuttgum sayi:" << secretNumber << endl;
		}

		cout << "Tekrar oynamak ister misin?(y/n):";
		cin >> playAgain;
		cout << endl << endl;
	}
	cout << "Oyunu oynadıgın icin tesekkurler..." << endl;

	return 0;
    
}