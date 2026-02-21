#include<iostream>

using namespace std;
class Bank {
  private:
    float balance;

  public:
    Bank() {
      balance = 0.0;
    }
    float paraCek(float para);
    float paraYatir(float para);
    void bakiye(); 
};

float Bank::paraCek(float para){
  if (para < 0) {
    cout <<"Miktar sifirdan kucuktur, islem olmamistir"<<endl;
    return balance;
  }
  if (para > balance) {
      cout<<"Girilen miktar mevcut miktardan fazladir"<<endl;
      return balance;
    }
  balance -= para;
  return balance;
};

float Bank::paraYatir(float para){
  if (para < 0) {
      cout <<"Miktar sifirdan kucuktur, islem olmamistir"<<endl;
      return balance;
  }
  
  balance += para;
  return balance;
};


void Bank::bakiye(){
  cout<<"Mevcut bakiyeniz"<<balance<<endl;
};


int main() {
  int input;
  Bank b; 
  float miktar;
  while (true){
    cout << "\n--- Banka Menusu ---" << endl;
    cout << "1-) Para Yatir\n2-) Para Cek\n3-) Bakiye Goster\n4-) Cikis" << endl;
    cout << "Seciminiz: ";
    cin >> input;
    
    if (input == 4) break; // Çıkış
    
    switch(input) {
      case 1: {
          cout<<"Hesabinizdaki mevcut miktar";
          b.bakiye();
          cout<<"Eklemek istediginiz miktar: ";
          cin>> miktar;
          cout<<"Hesabinizdaki yeni miktar: "<<b.paraYatir(miktar)<<endl;
        }break;
      case 2: {
          cout<<"Hesabinizdaki mevcut miktar";
          b.bakiye();
          cout<<"Cekmek istediginiz miktar: ";
          cin>> miktar;
          cout<<"Hesabinizdaki yeni miktar"<<b.paraCek(miktar)<<endl;
        }break;
      case 3:
        b.bakiye();
        break;
      default:
        cout<<"Tanimisiz islem"<<endl;
    }
  }
  cout << "Iyi gunler dileriz." << endl;
  return 0;
}
