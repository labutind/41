int main()
{
    int a, b;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    while (a <= b)
    {
        cout << a * a++ << "\t";
    }
    return 0;
}