#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>

struct Worker {
    char surname[50];
    char position[50];
    char signDate[15];
    int contractDays;
    double salary;
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    struct Worker emp;

    printf("Введите фамилию работника: ");
    scanf("%49s", emp.surname);

    printf("Введите должность: ");
    scanf("%49s", emp.position);

    printf("Введите дату подписания контракта (ДД.ММ.ГГГГ): ");
    scanf("%14s", emp.signDate);

    printf("Введите оставшийся срок действия контракта (в днях): ");
    scanf("%d", &emp.contractDays);

    printf("Введите оклад: ");
    scanf("%lf", &emp.salary);

    printf("\n--- Сведения о работнике ---\n");
    printf("Фамилия: %s\n", emp.surname);
    printf("Должность: %s\n", emp.position);
    printf("Дата подписания: %s\n", emp.signDate);
    printf("Срок действия (дней): %d\n", emp.contractDays);
    printf("Оклад: %.2f\n", emp.salary);

    printf("\n--- Проверка срока контракта ---\n");
    if (emp.contractDays >= 0 && emp.contractDays <= 5) {
        printf("ВНИМАНИЕ! Срок действия контракта работника %s (%s) истекает в течение 5 дней (осталось: %d дн.).\n",
            emp.surname, emp.position, emp.contractDays);
    }
    else {
        printf("Срок действия контракта работника %s не истекает в ближайшие 5 дней.\n", emp.surname);
    }

    return 0;
}
