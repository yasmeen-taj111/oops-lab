#include <iostream>

// #include <stdlib>
using namespace std;

// WriteaC++ProgramtocreateaclasscalledDATE.Accepttwovaliddatesintheformof
// DD/MM/YYYY.Implementthefollowingbyoverloadingtheoperators–(minus)and+(Plus). Display
// the results by overloading the operator << after every operation.
// a) No_of _days =D1-D2
// b) D1=D1 + No_of_days where d1 and d2 are date objects, d1>d2 and No_of_days is an
// integer. function.

class DATE{
    public:
    int d,m,y;
    int isleap(int y);
    int days(int m,int y);
    int todays();
    
   
   
    int operator-(DATE d);
    DATE operator+(int n);
    friend ostream& operator <<(ostream &out,DATE &d);
    DATE(int da,int mo,int ye){
    d=da;
    m=mo;
    y=ye;
}
    
    
};

int DATE::isleap(int y){
    return (y%400==0) || (y%4==0)&&(y%100!=0);
}
int DATE::days(int m,int y){
    int day[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    if(m==2 && isleap(y)) return 29;
    return day[m-1];
}
int DATE::todays(){
    int total=0;
    for(int i=1;i<y;i++){
        if(isleap(i)) total+=366;
        else total+=365;
    }
    for(int i=1;i<m;i++){
        total+=days(i,y);
    }
    total+=d;
    return total;
}


int DATE::operator-(DATE d){
    return (this->todays()-d.todays());
}

DATE DATE::operator+(int n){
    DATE temp=*this;
    temp.d+=n;
    while(temp.d>days(m,y)){
        d-=days(m,y);
        m++;
        if(m>12){
            m=1;
            y++;
            
        }
    }
    return temp;
}

 friend ostream& operator <<(ostream &out,DATE &d){
    return out<<d.d<<"/"<<d.m<<"/"<<d.y;
 }





int main() {
    int d1,m1,y1,d2,m2,y2,n;
 cout<<"enter date 1:- ";
 cin>>d1>>m1>>y1;
  cout<<"enter date 2:- ";
 cin>>d2>>m2>>y2;
 
 DATE date1(d1,m1,y1);
  DATE date2(d2,m2,y2);
  
  if(d1-d2<0){
      cout<<"date 1 must be smaller";
  }
  cout<<"(d1-d2)"<<date1-date2<<endl;
  
  cout<<"enter the no of days:-";
  cin>>n;
  DATE d3=d1+n;
  
  cout<<d3;
  
 
 
 
    return 0;
}
