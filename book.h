#ifndef BOOK_H
#define BOOK_H
#include<iostream>
using namespace std;
class book{
    private:
    string title;
    string author;
    int pages;
    public:
    void settitle();
    void setauthor();
    void setpages();
    void display();
};
#endif