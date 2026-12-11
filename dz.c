
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define GROUPS 10
#define COURSES 5

// Ввод количества студентов
void inputArray(int arr[GROUPS][COURSES])
{
    int i, j;

    for (i = 0; i < GROUPS; i++)
    {
        for (j = 0; j < COURSES; j++)
        {
            printf("Введите количество студентов в группе %d курса %d: ",
                i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }
}

// Вывод двумерного массива
void printArray(int arr[GROUPS][COURSES])
{
    int i, j;

    printf("\nКоличество студентов по группам:\n");

    for (i = 0; i < GROUPS; i++)
    {
        for (j = 0; j < COURSES; j++)
        {
            printf("%5d", arr[i][j]);
        }
        printf("\n");
    }
}

// Подсчёт студентов пятого курса
int sumFifthCourse(int arr[GROUPS][COURSES])
{
    int i;
    int sum = 0;

    for (i = 0; i < GROUPS; i++)
    {
        sum += arr[i][4];
    }

    return sum;
}

int main()
{
    setlocale(LC_ALL, "RUS");

    int students[GROUPS][COURSES];

    inputArray(students);
    printArray(students);

    printf("\nОбщее количество студентов на пятом курсе: %d\n",
        sumFifthCourse(students));

    return 0;
}
