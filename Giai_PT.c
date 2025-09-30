#include <stdio.h>
#include <math.h>

void giaiBac2(double a, double b, double c) {
    if (a == 0) {
        if (b == 0) {
            if (c == 0) printf("Phuong trinh vo so nghiem.\n");
            else printf("Phuong trinh vo nghiem.\n");
        } else {
            printf("Phuong trinh co 1 nghiem: x = %.6lf\n", -c / b);
        }
        return;
    }

    double delta = b*b - 4*a*c;
    if (delta < 0) {
        printf("Phuong trinh vo nghiem.\n");
    } else if (delta == 0) {
        printf("Phuong trinh co nghiem kep: x = %.6lf\n", -b / (2*a));
    } else {
        double x1 = (-b + sqrt(delta)) / (2*a);
        double x2 = (-b - sqrt(delta)) / (2*a);
        printf("Phuong trinh co 2 nghiem: x1 = %.6lf, x2 = %.6lf\n", x1, x2);
    }
}

void giaiBac3(double a, double b, double c, double d) {
    if (a == 0) {
        printf("Day khong phai PT bac 3, chuyen ve PT bac 2:\n");
        giaiBac2(b, c, d);
        return;
    }

    double A = b/a, B = c/a, C = d/a;
    double p = B - A*A/3;
    double q = 2*A*A*A/27 - A*B/3 + C;
    double delta = (q*q)/4 + (p*p*p)/27;

    if (delta > 0) {
        double u = cbrt(-q/2 + sqrt(delta));
        double v = cbrt(-q/2 - sqrt(delta));
        double x1 = u + v - A/3;
        printf("PT bac 3 co 1 nghiem thuc: x = %.6lf\n", x1);
    } else if (delta == 0) {
        double u = cbrt(-q/2);
        double x1 = 2*u - A/3;
        double x2 = -u - A/3;
        printf("PT bac 3 co nghiem kep: x1 = %.6lf, x2 = %.6lf\n", x1, x2);
    } else {
        double r = sqrt(-p*p*p/27);
        double phi = acos(-q/(2*sqrt(-p*p*p/27)));
        double m = 2*sqrt(-p/3);
        double x1 = m * cos(phi/3) - A/3;
        double x2 = m * cos((phi + 2*M_PI)/3) - A/3;
        double x3 = m * cos((phi + 4*M_PI)/3) - A/3;
        printf("PT bac 3 co 3 nghiem thuc:\n");
        printf("x1 = %.6lf\nx2 = %.6lf\nx3 = %.6lf\n", x1, x2, x3);
    }
}

void giaiBac4TrungPhuong(double a, double b, double c) {
    if (a == 0) {
        printf("Day khong phai PT bac 4 trung phuong, chuyen ve bac 2:\n");
        giaiBac2(b, c, 0);
        return;
    }
    printf("Dat y = x^2, giai PT: %.2lf y^2 + %.2lf y + %.2lf = 0\n", a, b, c);
    double delta = b*b - 4*a*c;
    if (delta < 0) {
        printf("PT vo nghiem.\n");
        return;
    } else {
        double y1 = (-b + sqrt(delta)) / (2*a);
        double y2 = (-b - sqrt(delta)) / (2*a);

        if (y1 >= 0) {
            printf("Nghiem: x = %.6lf, x = %.6lf\n", sqrt(y1), -sqrt(y1));
        }
        if (y2 >= 0) {
            printf("Nghiem: x = %.6lf, x = %.6lf\n", sqrt(y2), -sqrt(y2));
        }
        if (y1 < 0 && y2 < 0) {
            printf("Khong co nghiem thuc.\n");
        }
    }
}

int main() {
    int choice;
    do {
        printf("\n===== CHUONG TRINH GIAI PHUONG TRINH =====\n");
        printf("1. Giai PT bac 2 (ax^2 + bx + c = 0)\n");
        printf("2. Giai PT bac 3 (ax^3 + bx^2 + cx + d = 0)\n");
        printf("3. Giai PT bac 4 trung phuong (ax^4 + bx^2 + c = 0)\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            double a, b, c;
            printf("Nhap a, b, c: ");
            scanf("%lf %lf %lf", &a, &b, &c);
            giaiBac2(a, b, c);
        } else if (choice == 2) {
            double a, b, c, d;
            printf("Nhap a, b, c, d: ");
            scanf("%lf %lf %lf %lf", &a, &b, &c, &d);
            giaiBac3(a, b, c, d);
        } else if (choice == 3) {
            double a, b, c;
            printf("Nhap a, b, c: ");
            scanf("%lf %lf %lf", &a, &b, &c);
            giaiBac4TrungPhuong(a, b, c);
        }
    } while (choice != 0);

    return 0;
}
