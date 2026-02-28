#include<iostream>

// TODO
// Ilk ekranda hangi islem yapilacak ona karar versin (user mi yoksa bank mi olsutracak)
//  Musteri olusturmak
//    - Musteri hangi bankada 
//    - Musteri kendi profilini getirebilsin.

using namespace std;

class Bank {
  private:
    string bankName;
    int totalCustomerCount;
    int totalMoney;

  public:
    // Onceden tanimlanma olmasi icin defaultConstructor olmasi lazim
    Bank(string bankName=""){
      this->bankName=bankName;
      totalMoney=0, totalCustomerCount=0;
    };

    string setBankName(string bankName) {
      return this->bankName=bankName;
    };

    int getBankTotalCustomer() {
      return totalCustomerCount;
    }

    int getBankTotalMoney(){
      return totalMoney;
    }

    int setBankTotalCustomer(){
      totalCustomerCount+=1;
      return totalCustomerCount;
    }

    int setBankTotalMoney(int money, string type){
      if (money<0){
        return -1;
      }

      if(type=="increment") {
        totalMoney+=money;
      } else if(type=="decrement") {
        totalMoney-=money;
      }

      return totalMoney;
    }

    bool incrementCustomerCount() {
      if (totalCustomerCount==0) {
        return false;
      }
      totalCustomerCount++;
      return true;
    };

    bool decrementCustomerCount() {
      if (totalCustomerCount == 0) {
        return false;
      }
      totalCustomerCount--;
      return true;
    };

    void getBankInformation() {
      cout<<"Bank name: "<<bankName<<endl<<"Total customer count: "<<totalCustomerCount<<endl<<"Total money: "<<totalMoney<<endl;
    }
};

class Customer {
  private:
    string name;
    Bank& bank;
    float balance;

  public:
    Customer(string name, Bank& bank): bank(bank){
      this->name=name;
      balance = 0.0f;
    };

    float addMoney(float money){
      if (money<0) {
        return balance;
      }
      balance+=money;
      return balance;
    };

    float drawMoney(float money) {
      if (money > balance || money < 0) {
        return balance;
      }
      balance-=money;
      return balance;
    };

    float getBalance() {
      return balance;
    };

    void printUserInformation() {
      bank.getBankInformation();
      cout<<"Customer name: "<<name<<endl;
    };
};


Bank* BankOperation(){
  int input;
  string bankName;
  Bank* b= new Bank();
  while(true) {
    cout<<"1-) Banka Olsutur\n2-) Banka Toplam Musterileri Sayisi\n3-) Bankadaki Toplam Para\n4-) Cikis\nSecim: ";
    if(input==4) break;
    cin>>input;
    switch(input){
      case(1):
        cout<<"Banka ismi ne olsun: ";
        cin>>bankName;
        b->setBankName(bankName);
        cout<<"Banka olsuturuldu"<<endl;
        b->getBankInformation();
        break;
      case(2):
        cout<<"Bankadaki toplam musteri sayisi: "<<b->getBankTotalCustomer()<<endl;
        break;
      case (3):
        cout<<"Bankadaki toplam para: "<<b->getBankTotalMoney()<<endl;
      default:
        cout<<"Gecersiz Islem"<<endl;
    }
  }
  return b;
}

Customer* customerOperation(Bank* bank) {
  int input;
  string name;
  cout<<"Musteri ismi girin: ";
  cin>>name;
  Customer customer(name, *bank);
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
          customer.getBalance();
          cout<<"Eklemek istediginiz miktar: ";
          cin>> miktar;
          cout<<"Hesabinizdaki yeni miktar: "<<customer.addMoney(miktar)<<endl;
        }break;
      case 2: {
          cout<<"Hesabinizdaki mevcut miktar";
          customer.getBalance();
          cout<<"Cekmek istediginiz miktar: ";
          cin>> miktar;
          cout<<"Hesabinizdaki yeni miktar"<<customer.drawMoney(miktar)<<endl;
        }break;
      case 3:
        customer.getBalance();
        break;
      default:
        cout<<"Tanimisiz islem"<<endl;
    }
  }
  cout << "Iyi gunler dileriz." << endl;
}

int main() {
  int input;
  Bank b; 
  while(true) {
    cout<<"1-) Banka olarak devam et\n2-) Musteri olarak devam et\n3-) Cikis yap\nSecim: ";

    if(input==3) break;
    cin>>input;
    switch(input){
      case(1):
        b = *BankOperation();
        break;
      case 2:
        customerOperation(&b);
        break;
      default:
        cout<<"Tanimsiz islem"<<endl;
    }
  }
  cout << "Iyi gunler dileriz." << endl;
  return 0;
}
