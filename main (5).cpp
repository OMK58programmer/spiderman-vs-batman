#include <iostream>
#include <string>
using namespace std;
class karakter {

public:
	string adi;
	int rakipcan;
	int can;
	int hasar;
	void kosma() {

	}
	void vurma() {
		cout<< adi <<"vuruyor" <<endl;
		rakipcan = rakipcan - hasar ;
	}


};


int main()
{
	karakter karakter1;
	karakter1.adi = " spider-man ";
	karakter1.can = 5000;
	karakter1.hasar = 800;
	karakter1.rakipcan = 6000;//properti
	//ettrC<mC<tten
	karakter karakter2;
	karakter2.adi = " bat-man ";
	karakter2.can = 6000;
	karakter2.hasar = 650;
	karakter2.rakipcan = 5000;

	cout<<"karakter1: "<<karakter1.adi<<endl;
	cout<<karakter1.rakipcan;
	karakter1.kosma();
	
	while(karakter1.rakipcan&&karakter2.rakipcan>0) {
		karakter1.vurma();
		cout<<karakter1.rakipcan;
		karakter2.vurma();
		cout<<karakter2.rakipcan;
	}

	cout<<karakter1.rakipcan;
	cout<<karakter2.rakipcan;























	return 0;
}