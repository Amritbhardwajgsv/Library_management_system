#ifndef BOOK_H
#define BOOK_H

#include <string>
using std::string;

class Book {
private:
    int id;
    string book_name;
    string author;

    enum BOOKSTATUS {
        AVAILABLE,
        ISSUED
    };

    BOOKSTATUS state;

public:
    Book(int id, string book_name, string author);
    int getid() const;
    string getname() const;
    string get_Author() const;

    bool isAvailable() const;
    bool issue();
    bool return_book();
};

#endif
