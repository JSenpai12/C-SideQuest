
#include <stdio.h>

#define PI 3.14159265358979323846

void display(void);
void display2(void);
float calculateArea(float pi, int radius);

int main(void) {
  int circle_radius = 0;
  int choice = 0;

  do {
    display();

    printf("\nEnter circle_radius: ");
    scanf("%d", &circle_radius);

    printf("\nCircle radius: %d\n", circle_radius);

    display2();

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
      case 1:
        printf("Area: %.2f\n",
          calculateArea(PI, circle_radius));
        break;

      case 2:
        printf("Circumference is not implemented yet.\n");
        break;

      case 3:
        printf("Both calculations are not implemented yet.\n");
        break;

      case 4:
  H     printf("Exiting calculator...\n");
        break;

      default:
        printf("Invalid choice!\n");
        break;
    }

  } while (choice != 4);

  return 0;
}

void display(void) {
  char message[] =
    "================================\n"
    "        CIRCLE CALCULATOR       \n"
    "================================\n";

  printf("%s", message);
}

void display2(void) {
  char message[] =
    "\nChoose an operation: "
    "\n1. Calculate Area"
    "\n2. Calculate Circumference"
    "\n3. Calculate Both"
    "\n4. Exit\n";

  printf("%s", message);
}

float calculateArea(float pi, int radius) {
  float A = pi * radius * radius;
  return A;
}

