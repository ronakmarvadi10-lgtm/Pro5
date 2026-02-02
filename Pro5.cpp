#include <iostream>
using namespace std;

const int MAX = 100;

class LibraryItem
{
private:
    string title;
    string author;
    string dueDate;

public:
    virtual void checkOut() = 0;
    virtual void returnItem() = 0;
    virtual void showDetails() = 0;

    void setData(string t, string a, string d)
    {
        title = t;
        author = a;
        dueDate = d;
    }

    string getTitle() { return title; }
    string getAuthor() { return author; }
    string getDueDate() { return dueDate; }
};

class Book : public LibraryItem
{
public:
    void checkOut()
    {
        cout << "Book issued: " << getTitle() << endl;
    }

    void returnItem()
    {
        cout << "Book returned: " << getTitle() << endl;
    }

    void showDetails()
    {
        cout << "Type : Book\n";
        cout << "Title : " << getTitle() << endl;
        cout << "Author : " << getAuthor() << endl;
        cout << "Due Date : " << getDueDate() << endl;
    }
};

class DVD : public LibraryItem
{
    int duration;

public:
    DVD(int d = 0)
    {
        duration = d;
    }

    void checkOut()
    {
        cout << "DVD issued: " << getTitle() << endl;
    }

    void returnItem()
    {
        cout << "DVD returned: " << getTitle() << endl;
    }

    void showDetails()
    {
        cout << "Type : DVD\n";
        cout << "Title : " << getTitle() << endl;
        cout << "Author : " << getAuthor() << endl;
        cout << "Due Date : " << getDueDate() << endl;
        cout << "Duration : " << duration << " min\n";
    }
};

class Magazine : public LibraryItem
{
    int issueNo;

public:
    Magazine(int i = 0)
    {
        issueNo = i;
    }

    void checkOut()
    {
        cout << "Magazine issued: " << getTitle() << endl;
    }

    void returnItem()
    {
        cout << "Magazine returned: " << getTitle() << endl;
    }

    void showDetails()
    {
        cout << "Type : Magazine\n";
        cout << "Title : " << getTitle() << endl;
        cout << "Author : " << getAuthor() << endl;
        cout << "Due Date : " << getDueDate() << endl;
        cout << "Issue No : " << issueNo << endl;
    }
};

int main()
{
    LibraryItem *items[MAX];
    int total = 0, choice;

    do
    {
        cout << " Library Menu\n";
        cout << "1. Add Book\n";
        cout << "2. Add DVD\n";
        cout << "3. Add Magazine\n";
        cout << "4. Show All Items\n";
        cout << "5. Checkout Item\n";
        cout << "6. Return Item\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 0)
            break;

        string title, author, date;
        int dur, issue, idx;

        switch (choice)
        {
        case 1:
            cin.ignore();
            cout << "Book Title: ";
            getline(cin, title);
            cout << "Author: ";
            getline(cin, author);
            cout << "Due Date: ";
            getline(cin, date);

            items[total] = new Book;
            items[total]->setData(title, author, date);
            total++;
            break;

        case 2:
            cin.ignore();
            cout << "DVD Title: ";
            getline(cin, title);
            cout << "Author: ";
            getline(cin, author);
            cout << "Due Date: ";
            getline(cin, date);
            cout << "Duration: ";
            cin >> dur;

            items[total] = new DVD(dur);
            items[total]->setData(title, author, date);
            total++;
            break;

        case 3:
            cin.ignore();
            cout << "Magazine Title: ";
            getline(cin, title);
            cout << "Author: ";
            getline(cin, author);
            cout << "Due Date: ";
            getline(cin, date);
            cout << "Issue No: ";
            cin >> issue;

            items[total] = new Magazine(issue);
            items[total]->setData(title, author, date);
            total++;
            break;

        case 4:
            for (int i = 0; i < total; i++)
            {
                cout << "\nItem " << i << endl;
                items[i]->showDetails();
            }
            break;

        case 5:
            cout << "Enter index: ";
            cin >> idx;
            if (idx >= 0 && idx < total)
                items[idx]->checkOut();
            break;

        case 6:
            cout << "Enter index: ";
            cin >> idx;
            if (idx >= 0 && idx < total)
                items[idx]->returnItem();
            break;
        }

    } while (choice != 0);

    for (int i = 0; i < total; i++)
        delete items[i];
}