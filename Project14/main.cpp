#include <iostream>
#include <cstring>
using namespace std;

class Laptop
{
private:
	char* _brand;
	double _price;
public:
	Laptop(const char* brand, double price)
	{
		_brand = new char[strlen(brand) + 1];
		strcpy_s(_brand, strlen(brand) + 1, brand);
		_price = price;
	}
	~Laptop()
	{
		delete[] _brand;
	}
	void info()
	{
		cout << "Brand is " << _brand << ". Price is " << _price << "." << endl;
	}
};

class Playlist
{
private: //  I deleted char songs and int capacity on the principele of Abstragation.
	int _maxSym;
	int _maxSongs;
	int _counter;
	char** songList;
public:
	Playlist(int maxSongs)
	{
		_maxSym = 15;
		_counter = 0;
		songList = new char*[maxSongs];
		for (int i = 0; i < maxSongs; i++)
		{
			songList[i] = new char[15];
		}
		_maxSongs = maxSongs;
	}
	void addSong(const char* songName)
	{
		if (strlen(songName) > 15)
		{
			cout << "This song name is too long or you entered nothing";
		}
		else
		{
			strcpy_s(songList[_counter], strlen(songName) + 1, songName);
			_counter++;
		}
	}
	~Playlist()
	{
		for (int i = 0; i < _maxSongs; i++)
		{
			delete[] songList[i];
		}
		delete[] songList;
	}
	void show()
	{
		for (int i = 0; i < _counter; i++)
		{
			cout << songList[i];
		}
	}
};

int main()
{
	Laptop yo("yobrand", 5.2);
	yo.info();
	Playlist yos(5);
	yos.addSong("yoi");
	yos.show();
}