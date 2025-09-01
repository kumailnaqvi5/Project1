#include <iostream>
#include <iomanip>
#include <conio.h>
using namespace std;

const int bL = 25;
int book[bL][1];
string bookAuthor[bL][1];
string bookStatus[bL][1];
string bookName[bL][1];
int bC = 17;

void header()
{
    cout << "************************************************************************" << endl;
    cout << "*                      LIBRARY MANAGMENT SYSTEM                        *" << endl;
    cout << "************************************************************************" << endl;
    cout << endl
         << endl;
}

int menu()
{
    char option;
    cout << "SELECT AN OPTION :)" << endl;
    cout << "1. ADD A BOOK          " << endl;
    cout << "2. SEARCH BY TITLE     " << endl;
    cout << "3. SEARCH BY AUTHOR    " << endl;
    cout << "4. BORROW A BOOK       " << endl;
    cout << "5. RETURN A BOOK       " << endl;
    cout << "6. LIST OF BOOKS       " << endl;
    cout << "7. EXIT                " << endl;
    cout << "Your Option:           ";
    cin >> option;
    return option;
}

void f1()
{
    system("cls");
    if (bC == bL)
    {
        cout << "NO MORE EMPTY SPACES ;)" << endl;
    }
    else
    {
        cout << "**************************************" << endl;
        cout << "ENTER BOOK NAME:     " << endl;
        cin.ignore(); // Clear input buffer
        getline(cin, bookName[bC][0]);
        cout << "ENTER AUTHOR NAME:   " << endl;
        getline(cin, bookAuthor[bC][0]);
        cout << "ENTER BOOK STATUS:   " << endl;
        getline(cin, bookStatus[bC][0]);
        bC++;
        cout << "YOU ARE ALL DONE !!  " << endl;
    }
}

void f2()
{
    system("cls");
    string si;
    cout << "**************************************" << endl;
    cout << "ENTER BOOK NAME:     " << endl;
    cin.ignore();
    getline(cin, si);
    cout << "--------------------------------------" << endl;
    cout << setw(25) << left << "TITLE" << setw(25) << "AUTHOR" << setw(15) << "STATUS" << endl;
    cout << "--------------------------------------" << endl;

    bool found = false;
    for (int i = 0; i < bC; i++)
    {
        if (bookName[i][0] == si)
        {
            cout << setw(25) << left << bookName[i][0]
                 << setw(25) << bookAuthor[i][0]
                 << setw(15) << bookStatus[i][0] << endl;
            found = true;
        }
    }

    if (!found)
    {
        cout << "BOOK NOT FOUND" << endl;
    }
}

void f3()
{
    system("cls");
    string si;
    cout << "**************************************" << endl;
    cout << "ENTER AUTHOR NAME:   " << endl;
    cin.ignore();
    getline(cin, si);
    cout << "--------------------------------------" << endl;
    cout << setw(25) << left << "TITLE" << setw(25) << "AUTHOR" << setw(15) << "STATUS" << endl;
    cout << "--------------------------------------" << endl;

    bool found = false;
    for (int i = 0; i < bC; i++)
    {
        if (bookAuthor[i][0] == si)
        {
            cout << setw(25) << left << bookName[i][0]
                 << setw(25) << bookAuthor[i][0]
                 << setw(15) << bookStatus[i][0] << endl;
            found = true;
        }
    }

    if (!found)
    {
        cout << "NO BOOKS BY THIS AUTHOR FOUND" << endl;
    }
}

void f4()
{
    system("cls");
    string si;
    cout << "**************************************" << endl;
    cout << "ENTER BOOK NAME:     " << endl;
    cin.ignore();
    getline(cin, si);
    cout << "--------------------------------------" << endl;
    cout << setw(25) << left << "TITLE" << setw(25) << "AUTHOR" << setw(15) << "STATUS" << endl;
    cout << "--------------------------------------" << endl;

    bool found = false;
    for (int i = 0; i < bC; i++)
    {
        if (bookName[i][0] == si)
        {
            cout << setw(25) << left << bookName[i][0]
                 << setw(25) << bookAuthor[i][0]
                 << setw(15) << bookStatus[i][0] << endl;
            cout << "BOOK BORROWED" << endl;
            bookStatus[i][0] = "BORROWED";
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "BOOK NOT FOUND" << endl;
    }
}

void f5()
{
    system("cls");
    string si;
    cout << "**************************************" << endl;
    cout << "ENTER BOOK NAME:     " << endl;
    cin.ignore();
    getline(cin, si);
    cout << "--------------------------------------" << endl;
    cout << setw(25) << left << "TITLE" << setw(25) << "AUTHOR" << setw(15) << "STATUS" << endl;
    cout << "--------------------------------------" << endl;

    bool found = false;
    for (int i = 0; i < bC; i++)
    {
        if (bookName[i][0] == si)
        {
            cout << setw(25) << left << bookName[i][0]
                 << setw(25) << bookAuthor[i][0]
                 << setw(15) << bookStatus[i][0] << endl;
            cout << "BOOK RETURNED" << endl;
            bookStatus[i][0] = "RETURNED";
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "BOOK NOT FOUND" << endl;
    }
}

void f6()
{
    system("cls");
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << setw(30) << left << "TITLE" << setw(25) << "AUTHOR" << setw(15) << "STATUS" << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;

    for (int j = 0; j < bC; j++)
    {
        cout << setw(30) << left << bookName[j][0]
             << setw(25) << bookAuthor[j][0]
             << setw(15) << bookStatus[j][0] << endl;
    }
}

int main()
{
    // predefined books
    bookName[0][0] = "The Trial";
    bookAuthor[0][0] = "Franz Kafka";
    bookStatus[0][0] = "AVAILABLE";
    bookName[1][0] = "The Castle";
    bookAuthor[1][0] = "Franz Kafka";
    bookStatus[1][0] = "AVAILABLE";
    bookName[2][0] = "Amerika";
    bookAuthor[2][0] = "Franz Kafka";
    bookStatus[2][0] = "AVAILABLE";
    bookName[3][0] = "The Metamorphosis";
    bookAuthor[3][0] = "Franz Kafka";
    bookStatus[3][0] = "AVAILABLE";
    bookName[4][0] = "Hamlet";
    bookAuthor[4][0] = "Shakespeare";
    bookStatus[4][0] = "AVAILABLE";
    bookName[5][0] = "Romeo and Juliet";
    bookAuthor[5][0] = "Shakespeare";
    bookStatus[5][0] = "AVAILABLE";
    bookName[6][0] = "Twelfth Night";
    bookAuthor[6][0] = "Shakespeare";
    bookStatus[6][0] = "AVAILABLE";
    bookName[7][0] = "Macbeth";
    bookAuthor[7][0] = "Shakespeare";
    bookStatus[7][0] = "AVAILABLE";
    bookName[8][0] = "Toba Tek Singh";
    bookAuthor[8][0] = "Manto";
    bookStatus[8][0] = "AVAILABLE";
    bookName[9][0] = "Bitter Fruit";
    bookAuthor[9][0] = "Manto";
    bookStatus[9][0] = "AVAILABLE";
    bookName[10][0] = "Stars from another sky";
    bookAuthor[10][0] = "Manto";
    bookStatus[10][0] = "AVAILABLE";
    bookName[11][0] = "Thanda Gosht";
    bookAuthor[11][0] = "Manto";
    bookStatus[11][0] = "AVAILABLE";
    bookName[12][0] = "Zindan Nama";
    bookAuthor[12][0] = "Faiz Ahmed Faiz";
    bookStatus[12][0] = "AVAILABLE";
    bookName[13][0] = "Meezan";
    bookAuthor[13][0] = "Faiz Ahmed Faiz";
    bookStatus[13][0] = "AVAILABLE";
    bookName[14][0] = "Kulliyat";
    bookAuthor[14][0] = "Faiz Ahmed Faiz";
    bookStatus[14][0] = "AVAILABLE";
    bookName[15][0] = "Khushbu";
    bookAuthor[15][0] = "Parveen Shakir";
    bookStatus[15][0] = "AVAILABLE";
    bookName[16][0] = "Inkar";
    bookAuthor[16][0] = "Parveen Shakir";
    bookStatus[16][0] = "AVAILABLE";

    char option;
    while (true)
    {
        header();
        option = menu();
        if (option == '1')
        {
            f1();
        }
        else if (option == '2')
        {
            f2();
        }
        else if (option == '3')
        {
            f3();
        }
        else if (option == '4')
        {
            f4();
        }
        else if (option == '5')
        {
            f5();
        }
        else if (option == '6')
        {
            f6();
        }
        else if (option == '7')
        {
            cout << "PROGRAM ENDING GOODBYE!!!";
            break;
        }
        else
        {
            cout << "INVALID OPTION";
        }
        cout << endl;
        cout << "Press any Key to Continue: ";
        getch();
        system("cls");
    }

    return 0;
}