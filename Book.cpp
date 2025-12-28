#include<iostream>
using namespace std;
class Book{
// book internal state should not be changed
private:
int id;
string book_name;
string author;
enum BOOKSTATUS{
    AVAILABLE,
    ISSUED
};
BOOKSTATUS state;
public:
Book(int id,string book_name,string author){
    this->id=id;
    this->book_name=book_name;
    this->author=author;
    this->state=AVAILABLE;
}

int getid() const{
    return id;
}
string getname() const{
    return book_name;
}
string get_Author() const{
    return author;

}
bool isAvailable() const{
    if(state==BOOKSTATUS::AVAILABLE){
        return true;
    }
    else {
        return false;
    }
}
bool issue(){
    if(state==BOOKSTATUS::ISSUED){
        return false;
    }
    else{
        state=BOOKSTATUS::ISSUED;
        return true;
    }
}
 
bool return_book(){
      if(state==BOOKSTATUS::ISSUED){
         state=BOOKSTATUS::AVAILABLE;
        return true;
    }
    else{
       
        return false;
    }
}


};
int main(){
     Book b1(101, "OOP with C++", "Bjarne Stroustrup");
     
    cout << "Initially available? " << b1.isAvailable() << endl;

    cout << "Issuing book..." << endl;
    cout << "Issue success? " << b1.issue() << endl;

    cout << "Available after issue? " << b1.isAvailable() << endl;

    cout << "Issuing again..." << endl;
    cout << "Issue success? " << b1.issue() << endl;

    cout << "Returning book..." << endl;
    cout << "Return success? " << b1.return_book() << endl;

    cout << "Returning again..." << endl;
    cout << "Return success? " << b1.return_book() << endl;
return 0;
}