#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    // Задание 6: Двузначные числа, равные утроенной сумме цифр
    cout << "Задание 6: Двузначные числа = 3*(сумма цифр)" << endl;
    cout << "Числа (C++): ";

    // C++ решение
    for (int i = 10; i <= 99; i++) {
        int sum = (i / 10) + (i % 10);
        if (i == 3 * sum) {
            cout << i << " ";
        }
    }
    cout << endl;

    cout << "Числа (Ассемблер): ";
    // Ассемблер
    int result6[10];
    int count6 = 0;

    __asm {
        mov ecx, 10              // i = 10
        lea esi, result6         // адрес массива для результатов
        mov count6, 0            // счетчик

        for_loop_6:
        cmp ecx, 99              // i <= 99
            jg end_for_6             // если i > 99, выходим

            // Вычисляем сумму цифр
            mov eax, ecx             // eax = i
            mov ebx, 10
            xor edx, edx
            div ebx                  // eax = i/10, edx = i%10
            add eax, edx             // eax = сумма цифр

            // Проверяем условие i == 3*sum
            imul eax, 3              // eax = 3*sum
            cmp ecx, eax             // сравниваем i и 3*sum
            jne skip_6               // если не равны, пропускаем

            // Сохраняем найденное число
            mov[esi], ecx
            add esi, 4
            inc count6

            skip_6 :
        inc ecx                  // i++
            jmp for_loop_6           // следующая итерация

            end_for_6 :
    }

    // Вывод результатов ассемблера
    for (int i = 0; i < count6; i++) {
        cout << result6[i] << " ";
    }
    cout << endl;

    // Задание 7: Двузначные числа, равные удвоенной сумме цифр
    cout << "Задание 7: Двузначные числа = 2*(сумма цифр)" << endl;
    cout << "Числа (C++): ";

    // C++
    for (int i = 10; i <= 99; i++) {
        int sum = (i / 10) + (i % 10);
        if (i == 2 * sum) {
            cout << i << " ";
        }
    }
    cout << endl;

    cout << "Числа (Ассемблер): ";
    // Ассемблер
    int result7[10];
    int count7 = 0;

    __asm {
        mov ecx, 10              // i = 10
        lea esi, result7         // адрес массива для результатов
        mov count7, 0            // счетчик

        for_loop_7:
        cmp ecx, 99              // i <= 99
            jg end_for_7             // если i > 99, выходим

            // Вычисляем сумму цифр
            mov eax, ecx             // eax = i
            mov ebx, 10
            xor edx, edx
            div ebx                  // eax = i/10, edx = i%10
            add eax, edx             // eax = сумма цифр

            // Проверяем условие i == 2*sum
            imul eax, 2              // eax = 2*sum
            cmp ecx, eax             // сравниваем i и 2*sum
            jne skip_7               // если не равны, пропускаем

            // Сохраняем найденное число
            mov[esi], ecx
            add esi, 4
            inc count7

            skip_7 :
        inc ecx                  // i++
            jmp for_loop_7           // следующая итерация

            end_for_7 :
    }

    // Вывод результатов ассемблера
    for (int i = 0; i < count7; i++) {
        cout << result7[i] << " ";
    }
    cout << endl;

    return 0;
}