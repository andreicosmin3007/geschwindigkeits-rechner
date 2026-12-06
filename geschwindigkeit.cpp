//Andrei Cosmin Fundea
//02.10.2026 ; 8:40 Uhr

#include <iostream>


using namespace std ;
int main()
{
	float s ;
	cout << "Schreiben Sie die strecke \n";
	cin >> s ;
	
	float t ;
	cout << "Schreiben Sie der Zeit \n";
	cin >> t ;
	
	if(t != 0)
	{
		float v = s / t ; 
		cout << v ;
	} else {
		cout << "Mann kann nichtt durch 0 teilen \n" ;
	}
	
	
	return 0;
}
