#include<iostream>
using namespace std;

class Rectangle{
 
    private:
    int length;
    int breadth;

    public:

   /* Rectangle(){// non parameterised constructor
        length = 1;
        breadth =1;
    }*/

    Rectangle(int l = 1,int b = 1){ // Parameterised constructor work as well as default or non parameterised constructor
        setLength(l);
        setBreadth(b);
    }

    Rectangle(Rectangle &r){// copy constructor
            length = r.length;
        breadth = r.breadth;
    }
    void setLength(int l){
        if (l >= 0){
            length = l;

        }
        else{
            cout<<"length can't be negative"<<endl;
            length = 0;
        }

    }

    void setBreadth(int b){
        if(b >= 0){
            breadth = b;
        }
        else{
            cout<<"breadth can't be negative"<<endl;
            breadth = 0;
        }
    }
    int getLength(){
        return length;
    }

    int getBreadth(){
        return breadth;
    } 

    int area(){
        return (length * breadth);
    }

    int perimeter(){
        return 2*(length + breadth);
    }
   
   
};

int main(){
    Rectangle r(20,45);
    Rectangle r1(r);
   
   

    cout<<r.area()<<endl;
    cout<<r.perimeter()<<endl;

    cout<<r1.area()<<endl;
    cout<<r1.perimeter()<<endl;


}
