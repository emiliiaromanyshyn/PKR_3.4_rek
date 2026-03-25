#include <iostream>
#include <iomanip>

using namespace std;

typedef int Info;
struct Elem
{
    Elem* link;
    Info  info;
};


Elem* FindLast(Elem* first, Elem* current)
{
    if (current->link == first)
        return current;
    return FindLast(first, current->link);
}

void Insert(Elem*& L, Info value)
{
    Elem* tmp = new Elem;
    tmp->info = value;

    if (L != NULL)
    {
        Elem* last = FindLast(L, L);
        last->link = tmp;
    }
    else
    {
        L = tmp;
    }
    tmp->link = L;
}

bool IsSorted(Elem* first, Elem* current)
{
    if (current == NULL || current->link == first)
        return true;
    if (current->info > current->link->info)
        return false;
    return IsSorted(first, current->link);
}

void Print(Elem* first, Elem* current)
{
    if (current == NULL) return;
    cout << setw(4) << current->info;
    if (current->link != first)
        Print(first, current->link);
    else
        cout << endl;
}

void Clear(Elem*& L, Elem* first)
{
    if (L == NULL) return;

    if (L->link != first)
    {
        Elem* next = L->link;
        delete L;
        L = next;
        Clear(L, first);
    }
    else
    {
        delete L;
        L = NULL;
    }
}

int main()
{
    Elem* L = NULL;

   
    Insert(L, 10);
    Insert(L, 20);
    Insert(L, 30);

    cout << "List: ";
    Print(L, L);

   if (IsSorted(L, L))
        cout << "Result: Sorted by non-descending order." << endl;
    else
        cout << "Result: Not sorted." << endl;

    Clear(L, L);

    return 0;
}