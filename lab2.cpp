#include <iostream>
#include <string>

using namespace std;

struct Account {
    string owner;
    int balance;
    int id;
};

// Функция «Транзакция»
void perevod(Account& ac1, Account& ac2, int sum) {
    if (ac1.balance >= sum) {
        ac1.balance -= sum;
        ac2.balance += sum;
        cout << ">>> Перевод выполнен успешно!" << endl;
    } else {
        cout << ">>> Ошибка: Недостаточно средств на счету " << ac1.owner << endl;
    }
}

// Функция поиска аккаунта
Account& search(Account accounts[], int size, int findId) {
    for (int i = 0; i < size; i++) {
        if (accounts[i].id == findId) {
            return accounts[i];
        }
    }
    return accounts[0]; 
}

// Функция проверки ID
bool checkId(Account accounts[], int size, int findId) {
    for (int i = 0; i < size; i++) {
        if (accounts[i].id == findId) {
            return true; 
        }
    }
    cout << "Аккаунт с ID " << findId << " не найден. Попробуйте еще раз." << endl;
    return false;
}

int main() {
    
    const int SIZE = 3;
    Account* bank = new Account[SIZE];
    bank[0] = { "Юлия", 1000, 1 };
    bank[1] = { "Иван", 2000, 2};
    bank[2] = { "Олег", 5000, 3 };

    int idFrom, idTo, amount;

    // 1. Поиск отправителя с проверкой
    do {
        cout << "Введите ID вашего счета: ";
        cin >> idFrom;
    } while (!checkId(bank, SIZE, idFrom));

    Account& myAcc = search(bank, SIZE, idFrom);
    cout << "Выбран счет: " << myAcc.owner << " (Баланс: " << myAcc.balance << ")" << endl;

    // 2. Поиск получателя с проверкой
    do {
        cout << "Введите ID счета получателя: ";
        cin >> idTo;
    } while (!checkId(bank, SIZE, idTo));

    Account& targetAcc = search(bank, SIZE, idTo);
    cout << "Получатель: " << targetAcc.owner << endl;

    // 3. Сумма и перевод
    cout << "Введите сумму для перевода: ";
    cin >> amount;

    perevod(myAcc, targetAcc, amount);

    // Вывод итогов для проверки
    cout << "\nСостояние измененных счетов:" << endl;
    cout << "ID: " << myAcc.id << "  Владелец: " << myAcc.owner << "  Баланс: " << myAcc.balance << endl;
    cout << "ID: " << targetAcc.id << "  Владелец: " << targetAcc.owner << "  Баланс: " << targetAcc.balance << endl;

    return 0;
}