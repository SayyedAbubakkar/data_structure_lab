
#include <iostream>
#include <string>
using namespace std;

class Shopping
{
    int id[10];
    string customer[10], product[10];

public:

    Shopping()
    {
        for (int i = 0; i < 10; i++)
        {
            id[i] = -1;
        }
    }

    int hashFunction(int key)
    {
        return key % 10;
    }

    void insert(int key, string c, string p)
    {
        int index = hashFunction(key);

        while (id[index] != -1)
        {
            index = (index + 1) % 10;
        }

        id[index] = key;
        customer[index] = c;
        product[index] = p;
    }

    void display()
    {
        cout << "Index\tID\tCustomer\tProduct" << endl;

        for (int i = 0; i < 10; i++)
        {
            if (id[i] == -1)
                cout << i << "\tEmpty" << endl;
            else
                cout << i << "\t" << id[i] << "\t"
                     << customer[i] << "\t" << product[i] << endl;
        }
    }
};

int main()
{
    Shopping s;

    s.insert(501, "Ali", "Laptop");
    s.insert(511, "Ahmed", "Mobile");
    s.insert(521, "Sara", "Headphones");
    s.insert(506, "Bilal", "Keyboard");
    s.insert(516, "Ayesha", "Mouse");
    s.insert(526, "Hassan", "Monitor");
    s.insert(508, "Fatima", "Printer");
    s.insert(518, "Usman", "Tablet");

    s.display();

    return 0;
}
