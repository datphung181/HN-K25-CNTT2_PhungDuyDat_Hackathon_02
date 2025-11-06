#include<stdio.h>

int main(){
    int n = 0, i, arr[100],max = 0, indexdelete, valueadd, indexadd = 0,findnumber;
	int choice;
	int flag = 0;
	int j = n - 1 ;
	int sum = 0;
	do {
	   	printf("\n+-----------------MENU----------------+\n");
        printf("|1. Nhap so phan tu va gia tri cho mang |\n");
        printf("|2. In ra gia tri cua phan tu trong mang|\n");
        printf("|3. In ra cac so hoan hao trong mang    |\n");
        printf("|4. Tim gia tri lon nhat trong mang     |\n");
        printf("|5. Them phan tu vao dau mang           |\n");
        printf("|6. Xoa phan tu tai mot vi tri cu the   |\n");
        printf("|7. Sap xep mang theo thu tu giam dan   |\n");
        printf("|8. Tim kiem phan tu trong mang         |\n");
        printf("|9. In mang cac so chan le              |\n");
        printf("|10.Sap xep mang theo thu tu nguoc lai  |\n");
        printf("|11.Thoat Menu                          |\n");
        printf("+--------------------------------------+\n");

        printf("Xin moi ban chon tinh nang: ");
        scanf("%d", &choice);
		
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu cua mang: ");
                scanf("%d", &n);
                while (n <= 0 || n > 100) {
                    printf("Do dai khong hop le, vui long nhap lai: ");
                    scanf("%d", &n);
                }
                for (i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                flag = 1;	
			break;
			case 2:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
                printf("Mang hien tai: ");
                for (i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
			break;
			case 3:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
               
			    printf("\nCac so hoan hao trong mang la: ");
			
			    for (i = 0; i < n; i++) {
			        for (j = 1; j <= arr[i] / 2; j++) {
			            if (arr[i] % j == 0)
			                sum += j;
			        }
			
			        if (sum == arr[i] && arr[i] > 0)
			            printf("%d ", arr[i]);
			    }
				break;
			case 4:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
				printf("Gia tri lon nhat trong mang la: ");
                for (i = 0; i < n; i++){
                	if (max < arr[i]){
                		max = arr[i];
					}
				}printf("%d",max);
				
			break;
			case 5:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
                printf("Moi ban nhap gia tri muon them vao dau mang: ");
                scanf("%d",&valueadd);
                for (i = n; i > indexadd; i--){
                	arr[i] = arr[i-1];
				}
                n++;
                arr[0] = valueadd;
                
			break;
			case 6:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
                printf("Moi ban nhap vi tri index muon xoa: ");
                scanf("%d",&indexdelete);
                n--;
                for (i = indexdelete; i<n; i++){
                	arr[i] = arr[i+1];
				}
			break;
			case 7:
				for (i = 1; i < n; i++) {
                int key = arr[i];
                j = i - 1;
                while (j >= 0 && arr[j] < key) {
                    arr[j + 1] = arr[j];
                    j--;
                }
                arr[j + 1] = key;
            }
            printf("Mang da duoc sap xep giam dan.\n");
            break;
				
			case 8:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
                    break;
                }
                printf("Nhap vao gia tri ma ban muon tim: ");
                scanf("%d", &findnumber);
                for (i = 0; i < n; i++) {
                    if(findnumber == arr[i]){
                    	printf("Gia tri %d duoc tim thay tai vi tri arr[%d]",findnumber,arr[i-1]);
                    	break;
					}
                } 
			break;
			case 9:
			 printf("Mang sau khi sap xep chan truoc le sau: ");
            for (i = 0; i < n; i++) {
                if (arr[i] % 2 == 0)
                    printf("%d ", arr[i]);
            }
            for (i = 0; i < n; i++) {
                if (arr[i] % 2 != 0)
                    printf("%d ", arr[i]);
            }
            printf("\n");

			break;
			case 10:
				if (flag == 0) {
                    printf("!!! Ban chua nhap mang !!!\n");
                    printf("Vui long chon muc 1 truoc.\n");
				}else {
					int j = n -1 ;
					i = 0 ;
					while(i < j){
						int temp = arr[i];
						arr[i] = arr[j] ;
						arr[j] = temp ;
						i++;
						j--;
					}
					printf("Mang dao nguoc : ");
					for(int i = 0 ; i < n ; i++){
						printf("%d " , arr[i]);
					}
				}
				break;
			case 11:
				printf("Xin chao va hen gap lai");
			break;
			default:
				printf("Ban dang nhap sai cu phap \n");
				printf("Xin vui long nhap lai");
			break;
		}
	}while(choice != 11);

	return 0;
}


