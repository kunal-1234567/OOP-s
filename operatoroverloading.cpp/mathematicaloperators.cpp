#include<iostream>
using namespace std;

class complex{

public :

int real;
int img;


complex operator+(complex c){

    complex temp;

    temp.real = real + c.real;
    temp.img = img + c.img;

    return temp;
}

complex operator-(complex c){

    complex temp;

    temp.real = real - c.real;
    temp.img = img - c.img;

    return temp;
}

complex operator*(complex c){

    complex temp;

    temp.real = real * c.real;
    temp.img = img * c.img;

    return temp;
}


};

int main(){

    complex c1,c2,c3,c4,c5;

    c1.real = 18;c1.img = 189;
    c2.real = 9;c2.img = 89;

    c3 = c1 + c2;

    cout<<"addition is"<<c3.real<<"+i"<<c3.img<<endl;

    c4 = c1-c2;

    cout<<"subtraction is : "<<c4.real<<"+i"<<c4.img<<endl;

    c5 = c1 * c2;

    cout<<"multiplication is : "<<c5.real<<"+i"<<c5.img;


}

    


    
