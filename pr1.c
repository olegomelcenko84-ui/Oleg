#include <stdio.h>
#include <time.h>

void task1()
{
  int num;
  printf("Введите число: ");
  scanf("%d", &num);
  printf("Вы ввели: %d\n", num);
}

void task2()
{
  int a, b;
  printf("Введите два числа: ");
  scanf("%d %d", &a, &b);
  printf("Сумма: %d\n", a + b);
  printf("Разность: %d\n", a - b);
  printf("Произведение: %d\n", a * b);
  if (b != 0)
  {
    printf("Частное: %.2f\n", (float)a / b);
  }
  else
  {
    printf("Деление на ноль!\n");
  }
}

void task3()
{
  int a, b, c;
  printf("Введите три числа: ");
  scanf("%d %d %d", &a, &b, &c);
  float average = (a + b + c) / 3.0;
  printf("Среднее арифметическое: %.2f\n", average);
}

void task4()
{
  char name[50];
  printf("Введите ваше имя: ");
  scanf("%s", name);
  printf("Привет, %s!\n", name);
}

void task5()
{
  int birth_year;
  printf("Введите ваш год рождения: ");
  scanf("%d", &birth_year);

  time_t t = time(NULL);
  struct tm *current_time = localtime(&t);
  int current_year = current_time->tm_year + 1900;

  int age = current_year - birth_year;
  printf("Ваш возраст: %d лет\n", age);
}

void task6()
{
  int num;
  printf("Введите число: ");
  scanf("%d", &num);
  if (num % 2 == 0)
  {
    printf("Число четное\n");
  }
  else
  {
    printf("Число нечетное\n");
  }
}

void task7()
{
  int num;
  printf("Введите число: ");
  scanf("%d", &num);
  if (num > 0)
  {
    printf("Число положительное\n");
  }
  else if (num < 0)
  {
    printf("Число отрицательное\n");
  }
  else
  {
    printf("Число равно нулю\n");
  }
}

void task8()
{
  int num;
  printf("Введите число: ");
  scanf("%d", &num);
  if (num % 3 == 0)
  {
    printf("Число кратно 3\n");
  }
  else
  {
    printf("Число не кратно 3\n");
  }
}

void task9()
{
  int a, b;
  printf("Введите два числа: ");
  scanf("%d %d", &a, &b);
  if (a > b)
  {
    printf("Большее число: %d\n", a);
  }
  else if (b > a)
  {
    printf("Большее число: %d\n", b);
  }
  else
  {
    printf("Числа равны\n");
  }
}

void task10()
{
  int a, b;
  printf("Введите два числа: ");
  scanf("%d %d", &a, &b);
  if (a == b)
  {
    printf("Числа равны\n");
  }
  else
  {
    printf("Числа не равны\n");
  }
}

void task11()
{
  for (int i = 1; i <= 10; i++)
  {
    printf("%d ", i);
  }
  printf("\n");
}

void task12()
{
  for (int i = 1; i <= 10; i++)
  {
    printf("5 × %d = %d\n", i, 5 * i);
  }
}

void task13()
{
  int sum = 0;
  for (int i = 1; i <= 100; i++)
  {
    sum += i;
  }
  printf("Сумма чисел от 1 до 100: %d\n", sum);
}

void task14()
{
  printf("Числа от 1 до 100, кратные 3 или 5:\n");
  for (int i = 1; i <= 100; i++)
  {
    if (i % 3 == 0 || i % 5 == 0)
    {
      printf("%d ", i);
    }
  }
  printf("\n");
}

void task15()
{
  int num;
  printf("Введите число: ");
  scanf("%d", &num);
  printf("Делители числа %d: ", num);
  for (int i = 1; i <= num; i++)
  {
    if (num % i == 0)
    {
      printf("%d ", i);
    }
  }
  printf("\n");
}

void task16()
{
  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  printf("Элементы массива: ");
  for (int i = 0; i < 10; i++)
  {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

#include <stdlib.h>
#include <time.h>

void task17()
{
  srand(time(NULL));
  int arr[10];

  printf("Случайные числа: ");
  for (int i = 0; i < 10; i++)
  {
    arr[i] = rand() % 100;
    printf("%d ", arr[i]);
  }
  printf("\n");
}

void task18()
{
  int arr[10];
  printf("Введите 10 чисел: ");
  for (int i = 0; i < 10; i++)
  {
    scanf("%d", &arr[i]);
  }

  printf("Введенные числа: ");
  for (int i = 0; i < 10; i++)
  {
    printf("%d ", arr[i]);
  }
  printf("\n");
}

void task19()
{
  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int sum = 0;

  for (int i = 0; i < 10; i++)
  {
    sum += arr[i];
  }

  printf("Сумма элементов массива: %d\n", sum);
}

void task20()
{
  int arr1[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int arr2[10] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
  int result[10];

  printf("Результат сложения: ");
  for (int i = 0; i < 10; i++)
  {
    result[i] = arr1[i] + arr2[i];
    printf("%d ", result[i]);
  }
  printf("\n");
}

void task21()
{
  int num;
  printf("Введите число: ");
  scanf("%d", &num);

  long long fact = 1;
  for (int i = 1; i <= num; i++)
  {
    fact *= i;
  }

  printf("Факториал %d = %lld\n", num, fact);
}

void task22()
{
  int num;
  printf("Введите число: ");
  scanf("%d", &num);

  if (num <= 1)
  {
    printf("Не простое число\n");
    return;
  }

  int prime = 1;
  for (int i = 2; i * i <= num; i++)
  {
    if (num % i == 0)
    {
      prime = 0;
      break;
    }
  }

  if (prime)
  {
    printf("Простое число\n");
  }
  else
  {
    printf("Не простое число\n");
  }
}

void task23()
{
  int num;
  printf("Введите число: ");
  scanf("%d", &num);

  printf("Делители числа %d: ", num);
  for (int i = 1; i <= num; i++)
  {
    if (num % i == 0)
    {
      printf("%d ", i);
    }
  }
  printf("\n");
}

void task24()
{
  int a, b;
  printf("Введите два числа: ");
  scanf("%d %d", &a, &b);

  int start = (a < b) ? a : b;
  int end = (a > b) ? a : b;

  printf("Числа между %d и %d: ", start, end);
  for (int i = start + 1; i < end; i++)
  {
    printf("%d ", i);
  }
  printf("\n");
}

void task25()
{
  int a, b;
  printf("Введите два числа: ");
  scanf("%d %d", &a, &b);

  int sumA = 0, sumB = 0;

  for (int i = 1; i < a; i++)
  {
    if (a % i == 0)
    {
      sumA += i;
    }
  }

  for (int i = 1; i < b; i++)
  {
    if (b % i == 0)
    {
      sumB += i;
    }
  }

  if (sumA == b && sumB == a)
  {
    printf("Числа %d и %d дружественные\n", a, b);
  }
  else
  {
    printf("Числа %d и %d не дружественные\n", a, b);
  }
}

int main()
{
  int choice;
  printf("Введите число для выбора номера задания (1-25) или 0 для выхода: ");
  scanf("%d", &choice);

  while (choice != 0)
  {
    switch (choice)
    {
    case 1:
      task1();
      break;
    case 2:
      task2();
      break;
    case 3:
      task3();
      break;
    case 4:
      task4();
      break;
    case 5:
      task5();
      break;
    case 6:
      task6();
      break;
    case 7:
      task7();
      break;
    case 8:
      task8();
      break;
    case 9:
      task9();
      break;
    case 10:
      task10();
      break;
    case 11:
      task11();
      break;
    case 12:
      task12();
      break;
    case 13:
      task13();
      break;
    case 14:
      task14();
      break;
    case 15:
      task15();
      break;
    case 16:
      task16();
      break;
    case 17:
      task17();
      break;
    case 18:
      task18();
      break;
    case 19:
      task19();
      break;
    case 20:
      task20();
      break;
    case 21:
      task21();
      break;
    case 22:
      task22();
      break;
    case 23:
      task23();
      break;
    case 24:
      task24();
      break;
    case 25:
      task25();
      break;
    default:
      break;
    }
    printf("\nВведите число для выбора номера задания (1-25) или 0 для выхода: ");
    scanf("%d", &choice);
  }
  printf("Конец программы");
  return 0;
}