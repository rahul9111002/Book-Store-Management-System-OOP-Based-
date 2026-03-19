// Book Store Management System
// Developed using OOP concepts in C++
// Author: Rahul Dewase
#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Transaction
{
    private:
        int transactionID;
        string bookID;
        string bookName;
        string customerName;
        string address;

    public:
        Transaction(int tID, string bID, string bName, string cName, string addr)
        {
            transactionID = tID;
            bookID = bID;
            bookName = bName;
            customerName = cName;
            address = addr;
        }

        int getTransactionID() const
        {
            return transactionID;
        }

        string getBookID() const
        {
            return bookID;
        }

        string getBookName() const
        {
            return bookName;
        }

        string getCustomerName() const
        {
            return customerName;
        }

        string getAddress() const
        {
            return address;
        }
};

class Book
{
    private:
        string bookID;
        string bookName;
        string authorName;
        int cost;

    public:
        Book(string id, string name, string author, int cost)
        {
            bookID = id;
            bookName = name;
            authorName = author;
            this->cost = cost;
        }

        string getBookID()
        {
            return bookID;
        }
        string getBookName()
        {
            return bookName;
        }
        string getAuthorName()
        {
            return authorName;
        }
        int getCost()
        {
            return cost;
        }

        void display()
        {
            cout << "BookID: " << bookID
                 << ", Book Name: " << bookName
                 << ", Author: " << authorName
                 << ", Cost: " << cost << endl;
        }
};

class BookStore
{
    private:
        vector<Book> holyBooks;
        vector<Book> bioBooks;
        vector<Book> pdBooks;
        vector<Book> storyBooks;
        vector<Book> eduBooks;
        vector<Transaction> transactions;
        int transactionCounter = 1;

        void displayBooks(vector<Book>& books, const string& categoryName)
        {
            cout << categoryName << " Books" << endl;
            for (int i = 0; i < books.size(); ++i)
            {
                books[i].display();
            }
            cout << endl;
        }

    public:
        BookStore()
        {
            holyBooks = {
                {"H001", "The Bible", "Various", 500},
                {"H002", "The Quran", "Various", 400},
                {"H003", "The Bhagavad Gita", "Vyasa", 300},
                {"H004", "The Torah", "Moses", 350},
                {"H005", "The Guru Granth Sahib", "Various", 450}
            };

            bioBooks = {
                {"B001", "Steve Jobs", "Walter Isaacson", 600},
                {"B002", "The Diary of a Young Girl", "Anne Frank", 350},
                {"B003", "Long Walk to Freedom", "Nelson Mandela", 500},
                {"B004", "The Story of My Life", "Hellen Keller", 400},
                {"B005", "Becoming", "Michelle Obama", 550}
            };

            pdBooks = {
                {"PD001", "How to Win Friends and Influence People", "Dale Carnegie", 450},
                {"PD002", "Atomic Habits", "James Clear", 500},
                {"PD003", "Think and Grow Rich", "Napoleon Hill", 540},
                {"PD004", "The Power of Now", "Eckhart Tolle", 300},
                {"PD005", "The 7 Habits of Highly Effective People", "Stephen R. Covey", 600}
            };

            storyBooks = {
                {"S001", "Harry Potter", "J.K. Rowling", 700},
                {"S002", "The Hobbit", "J.R.R. Tolkien", 550},
                {"S003", "The Chronicles of Narnia", "C.S. Lewis", 600},
                {"S004", "The Great Gatsby", "F. Scott Fitzgerald", 450},
                {"S005", "1984", "George Orwell", 500}
            };

            eduBooks = {
                {"E001", "Mathematics 101", "John Doe", 300},
                {"E002", "Physics for Engineers", "Jane Smith", 400},
                {"E003", "Introduction to Computer Science", "David Patterson", 500},
                {"E004", "Chemistry for Beginners", "Michael Lee", 300},
                {"E005", "Introduction to Probability and Statistics", "Sheldon Ross", 800}
            };
        }

        void displayAllBooks()
        {
            displayBooks(holyBooks, "Holy");
            displayBooks(bioBooks, "Biography");
            displayBooks(pdBooks, "Personality Development");
            displayBooks(storyBooks, "Story");
            displayBooks(eduBooks, "Educational");
        }

        void purchaseBook(vector<Book>& books)
        {
            string bookID;
            cout << "Enter ID of the Book to be purchased: ";
            cin >> bookID;

            for (int i = 0; i < books.size(); ++i)
            {
                if (books[i].getBookID() == bookID)
                {
                    string customerName, address;
                    cout << "Enter Customer's Name: ";
                    cin.ignore();
                    getline(cin, customerName);
                    cout << "Enter Your Address: ";
                    getline(cin, address);

                    cout << "Transaction Details:" << endl;
                    cout << "Customer: " << customerName << endl;
                    cout << "Book ID: " << books[i].getBookID() << endl;
                    cout << "Book Name: " << books[i].getBookName() << endl;
                    cout << "Price: " << books[i].getCost() << endl;
                    cout << "Delivery Address: " << address << endl;

                    Transaction transaction(transactionCounter++, books[i].getBookID(), books[i].getBookName(), customerName, address);
                    transactions.push_back(transaction);

                    cout << "Transaction Successful! Your Book will be delivered to your address." << endl;
                    cout << "Your Transaction ID is: " << transaction.getTransactionID() << endl;

                    return;
                }
            }
            cout << "No such book is available." << endl;
        }

        void purchaseBookByCategory(int category)
        {
            switch (category)
            {
                case 2:
                    displayBooks(holyBooks, "Holy");
                    purchaseBook(holyBooks);
                    break;
                case 3:
                    displayBooks(bioBooks, "Biography");
                    purchaseBook(bioBooks);
                    break;
                case 4:
                    displayBooks(pdBooks, "Personality Development");
                    purchaseBook(pdBooks);
                    break;
                case 5:
                    displayBooks(storyBooks, "Story");
                    purchaseBook(storyBooks);
                    break;
                case 6:
                    displayBooks(eduBooks, "Educational");
                    purchaseBook(eduBooks);
                    break;
                default:
                    cout << "Invalid category!" << endl;
            }
        }

        void viewTransaction(int transactionID)
        {
            for (int i = 0; i < transactions.size(); ++i)
            {
                if (transactions[i].getTransactionID() == transactionID)
                {
                    cout << "Transaction Details:" << endl;
                    cout << "Transaction ID: " << transactions[i].getTransactionID() << endl;
                    cout << "Book ID: " << transactions[i].getBookID() << endl;
                    cout << "Book Name: " << transactions[i].getBookName() << endl;
                    cout << "Customer: " << transactions[i].getCustomerName() << endl;
                    cout << "Delivery Address: " << transactions[i].getAddress() << endl;
                    return;
                }
            }
            cout << "No transaction found with ID: " << transactionID << endl;
        }
};

int ShowMenu()
{
    cout << "------------------------------------------------" << endl;
    cout << "          Welcome to ROYAL BOOK STORE           " << endl;
    cout << "------------------------------------------------" << endl;

    cout << "Enter 1 To Display All Books" << endl;
    cout << "Enter 2 To Purchase a Holy Book" << endl;
    cout << "Enter 3 To Purchase a Biography Book" << endl;
    cout << "Enter 4 To Purchase a Personality Development Book" << endl;
    cout << "Enter 5 To Purchase a Story Book" << endl;
    cout << "Enter 6 To Purchase Educational Book" << endl;
    cout << "Enter 7 To View Transaction Details" << endl;
    cout << "Enter 8 To Exit" << endl;
    int c;
    cout << "Enter your choice: ";
    cin >> c;
    cout << endl;

    return c;
}

int main()
{
    BookStore store;
    int choice;

    while ((choice = ShowMenu()) != 8)
    {
        switch (choice)
        {
            case 1:
                store.displayAllBooks();
                break;
            case 2: case 3: case 4: case 5: case 6:
                store.purchaseBookByCategory(choice);
                break;
            case 7:
                {
                    int transactionID;
                    cout << "Enter Transaction ID: ";
                    cin >> transactionID;
                    store.viewTransaction(transactionID);
                }
                break;
            default:
                cout << "Your Choice is Invalid!!!!!" << endl;
        }
    }

    cout << "Thank you for your visit." << endl;
    cout << "Exiting!!!!" << endl;
    return 0;
}
