#include <stdio.h>
#include <math.h>

double calc_triangle_area(double a, double b, double c);
int track_degenerate_calls(int is_degenerate);

int main(void) {
    double a, b, c;
    int choice = 1;

    while (choice == 1) {
        printf("Введіть три сторони трикутника (a b c): ");
        if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
            printf("Помилка вводу!\n");
            return 1;
        }

        double area = calc_triangle_area(a, b, c);
        if (area < 0.0) {
            int deg_count = track_degenerate_calls(1);
            printf("Трикутник вироджений або не існує! Вироджених викликів: %d\n", deg_count);
        } else {
            int deg_count = track_degenerate_calls(0);
            printf("Площа трикутника: %.4lf (вироджених викликів за сесію: %d)\n", area, deg_count);
        }

        printf("Продовжити? (1 - так, 0 - ні): ");
        if (scanf("%d", &choice) != 1) {
            break;
        }
    }

    return 0;
}

double calc_triangle_area(double a, double b, double c) {
    if (a <= 0.0 || b <= 0.0 || c <= 0.0 || (a + b <= c) || (a + c <= b) || (b + c <= a)) {
        return -1.0;
    }
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int track_degenerate_calls(int is_degenerate) {
    static int degenerate_count = 0;
    if (is_degenerate) {
        degenerate_count++;
    }
    return degenerate_count;
}