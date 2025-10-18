#include <iostream>
using namespace std;

int main() {
    const int max = 50;
    int arr[max];
    int n;
    
    cout << "Введите количество элементов (10-50): ";
    cin >> n;
    
    if (n < 10 || n > 50) {
        cout << "Количество элементов меньше 10 или больше 50" << endl;
        return 1;
    }
    
    cout << "Введите " << n << " положительнх цифр: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        
        if (cin.fail()) {
            cout << "Введены не числа" << endl;
            return 1;
        }
        
        if (arr[i] < 0) {
            cout << "Числа не положительны" << endl;
            return 1;
        }
    }
    
    int ch = 0, nch = 0;
    long long proizvedeni = 1;
    long long sum = 0;
    
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            ch++;
            proizvedeni *= arr[i];
        } else {
            nch++;
            sum += arr[i];
        }
    }
    
    cout << "Четных: " << ch << endl;
    cout << "Нечетнх: " << nch << endl;
    
    if (ch > nch) {
        cout << "Результат: " << proizvedeni << endl;
    } else if (nch > ch) {
        cout << "Результат: " << sum << endl;
    } else {
        double arefm = (ch + nch > 0) ? static_cast<double>(sum + proizvedeni) / (ch + nch) : 0;
        cout << "Результат: " << arefm << endl;
    }
    
    return 0;
}
