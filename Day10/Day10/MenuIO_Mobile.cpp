//1. 	Create MobilePhone class with serialNo, modelNo, brandName and price.


#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class Mobile{
	private:
	int serialNo;
	string modelNo;
	string brandName;
	int price;

	public:
Mobile():serialNo(0),modelNo(""),brandName(""),price(0)
	{}


Mobile(int serialNo,string modelNo,string brandName,int price):serialNo(serialNo),modelNo(modelNo),brandName(brandName),price(price)
{

	
}

int getSNo(int serialNo){
	this->serialNo = serialNo;
	return serialNo;
}

string getMNo(string modelNo){
	this->modelNo = modelNo;
	return modelNo;
}
string getBName(string brandName){
	this->brandName=brandName;
	return brandName;
}
int getprice(int price){
	this->price=price;	
	return price;
}

void sort(int size)
{
	for(int i=0;i<size;i++)
	{
		for(int j=0;j<size-i-1;j++){
			if((this->price)>((this+j)->price))
			{
				int temp1 = this->price;
				this->price = (this+j)->price;
				(this+j)->price = temp1;
			
			
				int temp2 = this->serialNo;
				this->serialNo = (this+j)->serialNo;
				(this+j)->serialNo = temp2;

				
				string temp3 = this->modelNo;
				this->modelNo = (this+j)->modelNo;
				(this+j)->modelNo = temp3;


				string temp4 = this->brandName;
				this->brandName = (this+j)->brandName;
				(this+j)->brandName = temp4;
			}
	}
}
}
void Display(int size){
		
	for(int i = 0; i < size ; i++){

		cout<<"Serial No : "<<this->serialNo << endl;

		cout<<"Model No : "<<this->modelNo << endl;

		cout<<"Brand Name : "<<this->brandName << endl;

		cout<<"Price : "<<this->price<< endl;
	}
}




};

int main(){

int size; 
string str;
cout<<"Enter number of mobile numbers : ";
cin>>size;
int Sno;
string Mno;
string Bname;
int price;
Mobile *m=new Mobile[size];

ofstream fout;
fout.open("abc.txt");

for(int i = 0; i < size ; i++){
	cout << "Enter mobile details: " << endl;
	cin>>Sno;
fout<<"Serial No : "<<m->getSNo(Sno) << endl;
	cin>>Mno;
fout<<"Model No : "<<m->getMNo(Mno) << endl;
	cin>>Bname;
fout<<"Brand Name : "<<m->getBName(Bname) << endl;
	cin>>price;
fout<<"Price :"<<m->getprice(price) << endl;
}
fout.close();

ifstream fin;
fin.open("abc.txt");


while(!fin.eof()){
	getline(fin, str);
	cout << str << endl;
}

fin.close();
m->sort(size);
m->Display(size);

return 0;


}

