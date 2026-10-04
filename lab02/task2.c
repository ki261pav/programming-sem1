#include <stdio.h>
#include <math.h>

int main(void) {
    double X, epsilon;

    // Введення даних та перевірка успішності зчитування
    printf("Enter X and precision epsilon (e.g., 0.0001): ");
    if (scanf("%lf %lf", &X, &epsilon) != 2) {
        printf("Error: Invalid input.\n");
        return 1;
    }

    // Валідація області збіжності ряду 
    if (fabs(X) >= 1.0) {
        printf("Error: X must be in the convergence range (-1 < X < 1).\n");
        return 1;
    }

    // Ініціалізація змінних для циклу
    double sum = 0.0;
    double a_n = 1.0;            // Нульовий член ряду (при n=0)
    int n = 0;                   // Лічильник ітерацій
    int max_iterations = 100000; // Ліміт ітерацій для захисту від зависання

    // Цикл із передумовою: працює, поки поточний член ряду більший за похибку
    while (fabs(a_n) >= epsilon) {
        
        // Апаратний захист (Timeout Guard): примусовий розрив циклу при зацикленні
        if (n >= max_iterations) {
            printf("Warning: Timeout Guard triggered. Series diverges!\n");
            break; 
        }

        // Накопичення загальної суми
        sum += a_n;
        
        // Математична оптимізація: рекурентне обчислення наступного члена ряду
        a_n = a_n * (-X);
        
        // Збільшення лічильника кроків
        n++;
    }

    // бчислення еталонного значення через готову математичну формулу
    double exact_val = 1.0 / (1.0 + X);
    
    // Знаходження абсолютної похибки (різниця між нашою сумою та еталоном)
    double absolute_error = fabs(exact_val - sum);

    // Виведення технічного звіту
    printf("----------------------------------\n");
    printf("Calculated sum      : %.8lf\n", sum);
    printf("Exact value (math.h): %.8lf\n", exact_val);
    printf("Absolute error      : %e\n", absolute_error);
    printf("Iterations used     : %d\n", n);

    return 0;
}