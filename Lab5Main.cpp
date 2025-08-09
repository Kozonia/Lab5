#include <iostream>
#include <vector>
using namespace std;

void testRecursion();
int findLowestPrimeFactor(int num);
vector<int> getPrimeFactors(int num);
void testTemplate();

template<class T>
class EaterOf
{
private:
	T sum{};
public:

	void eat(T food)
	{
		cout << "nom-nom" << endl;
		sum += food;
	}

	T burp()
	{
		return sum;
	}
};

int main()
{
	//testRecursion();
	testTemplate();

	return 0;
}


int findLowestPrimeFactor(int num)
{
	if (num % 2 == 0)
	{
		return 2;
	}

	for (int i = 3; i * i <= num; i+= 2)
	{
		if (num % i == 0)
		{
			return i;
		}
	}

	return 0;
}

vector<int> getPrimeFactors(int num)
{
	vector<int> primeFactors;
	
	if (num <= 1)
	{
		return primeFactors;
	}


	int lowestFactor = findLowestPrimeFactor(num);
	if (lowestFactor == 0)
	{
		primeFactors.push_back(num);
	}
	else
	{
		primeFactors.push_back(lowestFactor);
		vector<int> rest = getPrimeFactors(num / lowestFactor);
		primeFactors.insert(primeFactors.end(), rest.begin(), rest.end());
	}

	return primeFactors;

}

void testRecursion()
{
	int num;
	cout << "Enter an Integer: ";
	cin >> num;
	
	vector<int> primeFactors = getPrimeFactors(num);

	cout << endl << "Prime Factors of " << num << ": ";
	for (int i = 0; i < primeFactors.size(); i++)
	{
		cout << primeFactors[i] << " ";
	}
}

void testTemplate()
{
	EaterOf<int> intEater;
	EaterOf<double> doubleEater;
	EaterOf<string> stringEater;

	intEater.eat(6);
	doubleEater.eat(6.6);
	stringEater.eat("6");

	cout << "IntEater Burp: " << intEater.burp() << endl;
	cout << "DoubleEater Burp: " << doubleEater.burp() << endl;
	cout << "StringEater Burp: " << stringEater.burp() << endl;
}