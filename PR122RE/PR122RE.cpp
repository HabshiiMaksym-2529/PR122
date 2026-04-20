#include <iostream>
#include <Windows.h>
using namespace std;

struct Elem
{
    int info;
    Elem* link;
};

void Append(Elem*& first, Elem*& last, int value);
void PrintList(Elem* first);
void DeleteBeforeValue_Rec(Elem*& first, int value);

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Elem* first = NULL;
    Elem* last = NULL;

    int n, x, value;

    cout << "Кількість елементів: ";
    cin >> n;

    cout << "Введіть елементи списку:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        Append(first, last, x);
    }

    cout << "Початковий список: ";
    PrintList(first);

    cout << "Введіть значення: ";
    cin >> value;

    DeleteBeforeValue_Rec(first, value);

    cout << "Список після вилучення: ";
    PrintList(first);

    return 0;
}

void Append(Elem*& first, Elem*& last, int value)
{
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->link = NULL;

    if (last != NULL)
        last->link = tmp;
    else
        first = tmp;

    last = tmp;
}

void PrintList(Elem* first)
{
    if (first == NULL)
    {
        cout << "список порожній" << endl;
        return;
    }

    while (first != NULL)
    {
        cout << first->info << " ";
        first = first->link;
    }
    cout << endl;
}

void DeleteBeforeValue_Rec(Elem*& first, int value)
{
    if (first == NULL || first->link == NULL)
        return;

    if (first->link->info == value)
    {
        Elem* tmp = first;
        first = first->link;
        delete tmp;

        DeleteBeforeValue_Rec(first, value);
    }
    else
    {
        DeleteBeforeValue_Rec(first->link, value);
    }
}
