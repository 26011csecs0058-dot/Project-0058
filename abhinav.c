
#include <stdio.h>

struct Date {
    int d, m, y;
};

struct Item {
    char name[20];
    int qty;
    float price;
};

struct Order {
    int id;
    struct Date date;
    char customer[20];
    struct Item item[10];
};

int main() {
    struct Order o, *p;
    FILE *fp;
    int n, i;
    float sub = 0, tax, total;

    p = &o;

    printf("Enter Order ID: ");
    scanf("%d", &p->id);

    printf("Enter Date: ");
    scanf("%d%d%d", &p->date.d, &p->date.m, &p->date.y);

    printf("Enter Customer Name: ");
    scanf("%s", p->customer);

    printf("Enter number of items: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter item name: ");
        scanf("%s", p->item[i].name);

        printf("Enter quantity and price: ");
        scanf("%d%f", &p->item[i].qty,
              &p->item[i].price);

        sub = sub + p->item[i].qty * p->item[i].price;
    }

    tax = sub * 5 / 100;
    total = sub + tax;

    printf("\nSubtotal = %.2f", sub);
    printf("\nTax = %.2f", tax);
    printf("\nGrand Total = %.2f", total);

    fp = fopen("invoice.txt", "w");

    if(fp != NULL) {
        printf("\n\nInvoice created successfully!");
        fclose(fp);
    }

    return 0;
}
