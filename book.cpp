#include "Book.h"
#include <iostream>

using namespace std;

void Book::setAuthor(string a)
{
    author = a;
}

void Book::setTitle(string t)
{
    title = t;
}

void Book::setPages(int p)
{
    pages = p;
}

void Book::display()
{
    cout << "Title  : " << title << endl;
    cout << "Author : " << author << endl;
    cout << "Pages  : " << pages << endl;
}
int main()
{
    Book obj;

    obj.setTitle("Dropping Marbles");
    obj.setAuthor("Tahir Hussain");
    obj.setPages(67);

    obj.display();

    return 0;
}