#include <stdio.h>

int main() {
   
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);

    int dem[100] = {0}; 
    int maxCount = 0;

   
    for (int i = 0; i < n; i++) {
        if (dem[i] == 1) continue; 
        int count = 1;

        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
                dem[j] = 1; 
            }
        

        if (count > maxCount){
		
            maxCount = count;
    }

    printf("Cac phan tu xuat hien nhieu nhat (%d lan): ", maxCount);

    for (int i = 0; i < n; i++)
        dem[i] = 0;

    int first = 1;
    for (int i = 0; i < n; i++) {
        if (dem[i] == 1) continue;
        int count = 1;

        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count++;
                dem[j] = 1;
            }
        }

        if (count == maxCount) {
            if (!first)
                printf(", ");
            printf("%d", a[i]);
            first = 0;
        }
    }

    printf("\n");
    return 0;
}
