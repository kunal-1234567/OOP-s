#include<iostream>
using namespace std;

class Rectangle{

    private:
    int length;
    int breadth;

    public:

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

    Rectangle r;

    r.setLength(20);
    r.setBreadth(10);

    cout<<r.area()<<endl;
    cout<<r.perimeter()<<endl;

    cout<<r.getLength()<<endl;
    cout<<r.getBreadth()<<endl;

}