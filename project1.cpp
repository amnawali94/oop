#include <iostream>
#include<string>
using namespace std;
class Item
{
    protected:
        string title;
        int code;
        public:

            Item(string title, int code)
            {
                this->title = title;
                this->code = code;
                cout << title<<"\n" << code;
            }
};
class book:public Item
{
    private:
    bool isIssued = false;
    static int totalBooks;
    public:
        book(string title, int code) : Item(title, code)
        {
            totalBooks++;
        }
        public:
  static void showTotalBooks()
    {
        cout<<endl << totalBooks<<endl;
    }
};
int book::totalBooks = 0;
int main()
{
    book b1("C++ Basics", 101);
    book b3("english ", 290);
    book::showTotalBooks();
    return 0;
}
