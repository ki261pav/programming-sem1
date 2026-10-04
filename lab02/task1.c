#include <stdio.h>
#include <math.h>

int main(void) {
    // 1. Змінні
    double X_start, X_end, dX;

    // 2. Внесення данних
    printf("Enter X_start, X_end and step dX: ");
    
    // Використовуємо оператор & для передачі адреса пам'яті функції scanf
    if (scanf("%lf %lf %lf", &X_start, &X_end, &dX) != 3) {
        printf("Помилка: Некоректне введення даних!\n");
        return 1; // Завершення з помилкою
    }

    // 3. Валідація вхідних данних
    if (X_start >= X_end || dX <= 0) {
        printf("Помилка: X_start має бути меншим за X_end, а крок dX > 0.\n");
        return 1;
    }

    // 4. Шапка таблиці
    printf("\n%10s | %12s\n", "X", "Y(X)");
    printf("---------------------------\n");

    // 5. Параметризированный цикл for
    for (double X = X_start; X <= X_end; X += dX) {
        double Y = 0.0;
        int error = 0; // 0 - добре 1 - погано

        // 6. Розвітлення логіки іф елсе
        if (X <= 0) {
            Y = 1 - (X * X);
        } 
        else if (X > 0 && X <= 1) {
            if (X < 0) { // Захист від мінусових кореней
                error = 1; 
            } else {
                Y = sqrt(X);
            }
        } 
        else if (X > 1) {
            if (X == 0) { // Захист від ділення на 0
                error = 1;
            } else {
                Y = 1.0 / X;
            }
        }

        // 7. Вивід іттерації
        if (error == 1) {
            printf("%10.2lf | %12s\n", X, "[Не визначено]");
        } else {
            printf("%10.2lf | %12.4lf\n", X, Y);
        }
    }

    // Завершення
    return 0;
}