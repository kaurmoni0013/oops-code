#include <iostream>
using namespace std;
class Vector
{
public:
    int *arr;
    int capacity;
    int size;
    Vector()
    {
        arr = new int[1];
        capacity = 1;
        size = 0;
    }
    void add(int value)
    {
        if (size == capacity)
        {
            capacity = 2 * capacity;
            int *arr2 = new int[capacity];
            for (int i = 0; i < size; i++)
            {
                arr2[i] = arr[i];
            }
            arr = arr2;
        }
        arr[size++] = value;
    }
    void print()
    {
        for (int i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    int get(int idx)
    {
        if (size == 0)
        {
            cout << "empty" << endl;
            return -1;
        }
        if (size >= idx || idx < 0)
        {
            cout << "invalid index" << endl;
            return 0;
        }
        return arr[idx];
    }

    void remove()
    {
        if (size == 0)
            cout << "empty" << endl;
        size--;
    }
};
int main()
{
    Vector v;
    v.add(2);
    cout << "size = " << v.size << " capacity = " << v.capacity << endl;
    v.add(3);
    cout << "size = " << v.size << " capacity = " << v.capacity << endl;
    v.add(4);
    cout << "size = " << v.size << " capacity = " << v.capacity << endl;
    v.add(5);
    cout << "size = " << v.size << " capacity = " << v.capacity << endl;
    v.add(6);
    cout << "size = " << v.size << " capacity = " << v.capacity << endl;
    v.print();
}