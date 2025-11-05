#include <stdio.h>

int main() {
    int n, i, j, minIndex, temp, search;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu trong mang: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int min = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < min)
            min = arr[i];
    }
    printf("So nho nhat trong mang la: %d\n", min);
    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }

    printf("Mang sau khi sap xep tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Nhap so can tim: ");
    scanf("%d", &search);

    int left = 0, right = n - 1, mid, found = -1;

    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == search) {
            found = mid;
            break;
        } else if (arr[mid] < search) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (found != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d\n", search, found);
    else
        printf("Khong tim thay phan tu %d trong mang\n", search);

    return 0;
}

