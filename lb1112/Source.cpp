#include <iostream>
#include <forward_list>
#include <string>
#include <iterator>

using namespace std;

int main() {
    // Ќалаштуванн€ кодуванн€ дл€ вводу/виводу кирилиц≥
    system("chcp 1251 > nul");

    // ==========================================
    // «ј¬ƒјЌЌя 1: –обота з числами (¬веденн€ вручну)
    // ==========================================
    cout << "=== «ј¬ƒјЌЌя 1 ===" << endl;
    forward_list<int> numbers;
    int n, val;

    cout << "¬вед≥ть к≥льк≥сть чисел у списку: ";
    cin >> n;

    cout << "¬вед≥ть " << n << " ц≥лих чисел: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        numbers.push_front(val); // ƒодаЇ на початок (список буде перевернутий)
    }

    cout << "¬аш список: ";
    for (int num : numbers) cout << num << " ";
    cout << endl;

    // --- Ћог≥ка видаленн€ ---
    auto prev = numbers.before_begin();
    auto curr = numbers.begin();
    int position = 1;
    bool found = false;

    while (curr != numbers.end()) {
        // ”мова: Ќепарна позиц≥€ (1, 3, 5...) “ј ѕарне число
        if (position % 2 != 0 && *curr % 2 == 0) {
            numbers.erase_after(prev);
            cout << "-> ¬идалено число " << *curr << " на позиц≥њ " << position << endl;
            found = true;
            break;
        }
        prev = curr;
        curr++;
        position++;
    }

    if (!found) {
        cout << "-> ≈лемент≥в, що задовольн€ють умову, не знайдено." << endl;
    }

    cout << "—писок п≥сл€ зм≥н: ";
    for (int num : numbers) cout << num << " ";
    cout << endl << endl;


    // ==========================================
    // «ј¬ƒјЌЌя 2: –обота з м≥стами (¬веденн€ вручну)
    // ==========================================
    cout << "=== «ј¬ƒјЌЌя 2 ===" << endl;
    forward_list<string> cities;
    int m;
    string cityName;

    cout << "¬вед≥ть к≥льк≥сть м≥ст: ";
    cin >> m;

    cout << "¬вед≥ть назви " << m << " м≥ст (через проб≥л або Enter):" << endl;
    for (int i = 0; i < m; i++) {
        cin >> cityName;
        cities.push_front(cityName);
    }

    cout << "¬аш список м≥ст: ";
    for (const string& city : cities) cout << city << " ";
    cout << endl;

    // --- Ћог≥ка вставки ---
    auto it = cities.begin();

    // ѕерев≥р€Їмо, чи Ї в списку хоча б 2 елементи
    if (distance(cities.begin(), cities.end()) >= 2) {
        // ѕерем≥щуЇмо ≥тератор на 2-й елемент
        advance(it, 1);



        cout << "¬вед≥ть назву м≥ста, €ке треба вставити п≥сл€ другого: ";
        string newCity;
        cin >> newCity;

        cities.insert_after(it, newCity);
        cout << "-> ћ≥сто додано." << endl;
    }
    else {
        cout << "-> ѕомилка: список занадто малий (потр≥бно м≥н≥мум 2 м≥ста)." << endl;
    }

    cout << "—писок п≥сл€ зм≥н: ";
    for (const string& city : cities) cout << city << " ";
    cout << endl;

    return 0;
}