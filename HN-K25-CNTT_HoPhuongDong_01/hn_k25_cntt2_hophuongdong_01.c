#include <stdio.h>
#define MAX 100
int main (){
	int size, arr[MAX], choice, i, j;
	int value, pos;
	int min = arr[i];
	printf ("MENU\n");
	printf ("1. Nhap so phan tu va gia tri cho tung phan tu.\n");
	printf ("2. In ra gia tri cac phan tu trong mang.\n");
	printf ("3. In ra cac so nguyen to trong mang.\n");
	printf ("4. Tim gia tri nho nhat trong mang.\n");
	printf ("5. Them moi mot phan tu vao vi tri cu the.\n");
	printf ("6. Xoa mot phan tu tai vi tri cu the.\n");
	printf ("7. Sap xep mang theo thu tu tang dan.\n");
	printf ("8. Kiem tra su ton tai cua phan tu do trong mang.\n");
	printf ("9. In mang sao cho toan bo so le dung truoc, so chan dung sau.\n");
	printf ("10. Sap xep mang theo thu tu nguoc lai.\n");
	printf ("Moi ban nhap lua chon.\n");
	scanf  ("%d", &choice);
		do {
			switch (choice){
				case 1:
					printf ("Nhap so luong phan tu: ");
					scanf  ("%d", &size);
					for (i = 0; i < size; i++){
						printf ("Nhap gia tri cho phan tu thu %d: ", i+1);
						scanf ("%d", &arr[i]);
					}
				break;
				case 2:
					for (i = 0; i < size; i++){
						printf ("Gia tri cac phan tu trong mang la: %d ", arr[i]);
					}
					break;
				case 3:
					if (arr[i] % arr[i] == 0 && arr[i] / 1 == arr[i]){
						for (i = 0; i < size; i++){
							printf ("So nguyen to co trong mang la cac so: %d", arr[i]);
						} 
					} else {
							printf ("Mang khong chua so nguyen to.");
						}
					break;
				case 4:
					for (i = 0; i < size; i++){
						for (j=0; j < size - 1; j++){
							arr[i]  = arr[j];
							arr[j]  = min;
						}
					}
						printf ("So nho nhat trong mang la: %d", min);
						break;
				case 5:
					printf ("Nhap phan tu ban can them vao mang: %d");
					scanf  ("%d", &value);
					printf ("Nhap vi tri ban can them phan tu vao mang: %d");
					scanf  ("%d", &pos);
					if (pos >= size){
						printf ("Khong the nhap them phan tu");
					} else if (pos < 0 || pos > size){
						printf ("Vi tri khong xac dinh.");
					} else {
						for (i = 0; i <= size; i++){
							arr[value] = arr[pos];
						}
						size ++;
			}
			default : printf ("Lua chon khong hop le.");
		}
	}	while (choice !=10);
	return 0;
}
