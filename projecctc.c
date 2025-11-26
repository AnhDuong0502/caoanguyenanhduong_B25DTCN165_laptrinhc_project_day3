#include<stdio.h>
#include<string.h>
#define MAX 100
#include <stdbool.h>
#include <ctype.h>
struct Product {
    char productId[20];
    char name[50];
    char unit[20];
    int qty;
    int status;
};
struct Transaction{
	char transId[20];
	char productId[10];
	char type[5];
	char date[15];
};
struct Product listproduct[MAX]={
{"P001", "Gao Thom ST25", "Kg", 80, 0},
    {"P002", "Mi Tom Hao Hao", "Goi", 350, 1},
    {"P003", "Banh Mi Nguyen Chat", "Cai", 130, 1},
    {"P004", "Khoai Tay Chien Dong Lanh", "Goi", 290, 1},
    {"P005", "Hat Dieu Rang Muoi", "Hop", 90, 1},
    {"P006", "Banh Quy Cosy", "Hop", 210, 1},
    {"P007", "Keo Socola KitKat", "Goi", 140, 1},
    {"P008", "Mi Ly Modern", "Ly", 380, 1},
    {"P009", "Thit Heo Xay Dong Lanh", "Kg", 60, 1},
    {"P010", "Trung Ga CP", "Vi", 75, 1},
    {"P011", "Nuoc Mam Nam Ngu", "Chai", 95, 1},
    {"P012", "Nuoc Tuong Maggi", "Chai", 90, 1},
    {"P013", "Muoi Iot", "Kg", 200, 1},
    {"P014", "Bot Ngot Mi Chinh", "Goi", 220, 1},
    {"P015", "Duong Cat Trang", "Kg", 150, 1},
    {"P016", "Dau An Neptune", "Lit", 110, 1},
    {"P017", "Dau An Huong Duong", "Lit", 90, 1},
    {"P018", "Sua Hop Vinamilk", "Hop", 120, 1},
    {"P019", "Sua Tuoi TH True Milk", "Hop", 320, 1},
    {"P020", "Nuoc Ngot Coca Cola", "Chai", 170, 1},
    {"P021", "Bia Heineken", "Lon", 260, 1},
    {"P022", "Ca Phe Hoa Tan G7", "Hop", 175, 1},
    {"P023", "Nuoc Loc Aquafina", "Thung", 105, 1},
    {"P024", "Dau Goi Sunsilk", "Chai", 160, 1},
    {"P025", "Kem Danh Rang P/S", "Tuyt", 180, 1},
    {"P026", "Nuoc Xa Vai Comfort", "Tui", 130, 1},
    {"P027", "Bot Giat Omo", "Tui", 100, 1},
    {"P028", "Giay Ve Sinh", "Cuon", 500, 1},
    {"P029", "Xa Bong Tam Lifebuoy", "Cuc", 210, 1},
    {"P030", "Dao Got Hoa Qua", "Cai", 40, 1}
};
int size=30;
void findproduct();
void insertBook();
void editProduct();
int indexByproductId();
int indexByname();
void changestatus();
void remoNewLine();
void findproduct();
void showproductPaginate();
void selectionproduct();
int main(){
	int choice;
	while(1){
	printf("+-------------------------MENU-------------------------+\n");
    printf("|%-54s|\n","1. Them ma hang moi .");
    printf("|%-54s|\n","2. Cap nhat thong tin san pham  qua id.");
    printf("|%-54s|\n","3. Quan li trang thai san pham(khoa/xoa)");
    printf("|%-54s|\n","4. Tra cuu san pham theo id va ten");
    printf("|%-54s|\n","5. Danh sach(phan trang).");
    printf("|%-54s|\n","6. Sap xep danh sach san pham");
    printf("|%-54s|\n","7. Giao dich xuat/nhap hang hoa");
    printf("|%-54s|\n","8. lich su xuat/nhap");
    printf("|%-54s|\n","9. Thoat chuong trinh");
    printf("+------------------------------------------------------+\n");
	printf("Moi ban nhap lua chon chuc nang:\n");
	scanf("%d",&choice);
	fflush(stdin);
	switch(choice){
		case 1:
		insertBook();
			break;
		case 2:
			editProduct();
			break;	
		case 3:
			changestatus();
			break;
		case 4:
			 findproduct();
			break;
		case 5:
			showproductPaginate();
			break;
		case 6:
			selectionproduct();
			break;	
		case 7:
			break;
		case 8:
			break;
		case 9:
			break;
		
		
	}
	}
	
	
	
	
	
return 0;	
}
void remoNewLine(char str[]) {
    str[strcspn(str, "\n")] = '\0';
};

void insertBook() {
    if (size == MAX) {
        printf("Mang da day , ko the chen them !!!\n");
        return;
    }
     	 struct Product insertproduct;
        printf("------------Nhap thong tin san pham can them---------------\n");
       	
       do {
    printf("Nhap Id san pham: ");
    fgets(insertproduct.productId, sizeof(insertproduct.productId), stdin);
    remoNewLine(insertproduct.productId);

    if (strlen(insertproduct.productId) == 0) {
        printf("ProductId khong duoc de trong!\n");
        continue; 
    }
    int i;
   	for ( i = 0; i < size; i++) {
    if (strcmp(insertproduct.productId, listproduct[i].productId) == 0) {
        printf("Ma san pham bi trung, moi nhap lai!\n");
        break; 
    	}
		}


		if (i == size) 
   				 break; 
			
		} while (1);
       
	   
	    int condition;
        int c;
    do{
	printf("Nhap ten san pham : ");
    fgets(insertproduct.name, sizeof(insertproduct.name), stdin);
   	remoNewLine(insertproduct.name);
   	condition=1;// gia su la dung
	 if(strlen(insertproduct.name)==0){
   		printf("Khong duoc de trong ten san pham\n");
       	condition=0;
		   }
	}while(!condition);

	int d;
	int condition1;
       do{
	   
	    printf("Nhap don vi san pham(cai/hop/kg) : ");
        fgets(insertproduct.unit,sizeof(insertproduct.unit),stdin);
      	remoNewLine(insertproduct.unit);
        condition1=1;//gia su o day dung
		if(strlen(insertproduct.unit)==0){
       	printf("Khong duoc de trong don vi san pham\n");
       	condition1=0;
       	break;
		   }
		   
		for(int i=0;insertproduct.unit[i]!='\0';i++){
		d=insertproduct.unit[i];
		if(!((d >= 'A' && d <= 'Z') || (d >= 'a' && d <= 'z') )){
         condition1 = 0; 
         break;
		}
	}
		if(!condition1){
			printf("Don vi san pham phai la chu cai,Moi nhap lai\n");
			fflush(stdin);
		}
	
	}while(!condition1);
	int e;
	int condition2;
do {
    printf("Nhap so luong san pham ton kho : ");

    if (scanf("%d", &insertproduct.qty) != 1) {
        printf("So luong phai la so nguyen!\n");
        fflush(stdin); 
        condition2 = 0;
        continue;
    }

    if (insertproduct.qty < 0) {
        printf("So luong phai >= 0!\n");
        condition2 = 0;
        continue;
    }

    condition2 = 1;

} while (!condition2);

fflush(stdin);
        printf("Moi ban nhap trang thai san pham (1 = con SD, 0 = het han):");
        scanf("%d",&insertproduct.status);
        
    
	listproduct[size]= insertproduct;
	size++;
	printf("Them moi hang hoa thanh cong\n");
}
    

int indexByproductId(char findId[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(listproduct[i].productId, findId)==0) {
            return i;
        }
    }
    return -1;
}
int indexByname(char findname[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(listproduct[i].name, findname)==0) {
            return i;
        }
    }
    return -1;
}

void editProduct() {
	
	char editid[50];
	int index;
   do{
    printf("Nhap ma san pham can cap nhat thong tin : ");
    fgets(editid,50,stdin);
    remoNewLine(editid);
    index = indexByproductId(editid);
    
	
	if (index < 0) {
        printf("San pham[%s] ko ton tai trong danh sach san pham !!!\n",editid);
        
		}
	}while(index<0);
	printf("---- Cap nhat thong tin san pham ----\n");

    fflush(stdin);
   
   	do{
	 printf("Nhap ten san pham moi : ");
    fgets(listproduct[index].name, sizeof(listproduct[index].name), stdin);
    remoNewLine(listproduct[index].name);
   	if(strlen(listproduct[index].name)==0){
    	printf("Ko dc de trong ten san pham\n");
    		
		}
	}while(strlen(listproduct[index].name) == 0);

    printf("Nhap don vi moi(cai/hop/kg) : ");
   int flag;
  	do{
  	fgets(listproduct[index].unit, sizeof(listproduct[index].unit), stdin);
    remoNewLine(listproduct[index].unit);
    flag=1;
    if(strlen(listproduct[index].unit)==0){
    	printf("Ko co don vi san pham cap nhat that bai,Moi ban nhap lai\n");
    	 remoNewLine(listproduct[index].unit);
    	 flag=0;
		 }
    for (int i = 0; listproduct[index].unit[i] != '\0'; i++) {
        char c = listproduct[index].unit[i];
        if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))) {
        flag = 0;
           break;
        }
    }

    if (!flag) printf("Don vi chi duoc chua chu cai! Moi nhap lai.\n");

} while (!flag);

   
    int qtycondition;
    int qty;
	do {
		
    printf("Nhap so luong moi: ");
    if (scanf("%d", &qty) != 1) {
        printf("Nhap sai! Phai la so nguyen >= 0\n");
       fflush(stdin);
        qtycondition=0;
        continue;
    }
    if (qty < 0){
	 printf("So luong phai >= 0\n");
	  qtycondition=0;
	 }
	  qtycondition=1;
	} while ( !qtycondition);

	listproduct[index].qty = qty;
    printf("Nhap trang thai moi (1/0): ");
    scanf("%d", &listproduct[index].status);
    

    printf("Cap nhat hang hoa <%s> thanh cong!\n",editid);//viet not
}

	void changestatus(){
	int index;
	char changeid[50];
	
	
		printf("Moi ban nhap id san pham can thay doi trang thai :");
		fgets(changeid,50,stdin);
		 remoNewLine(changeid);
     	index = indexByproductId(changeid);
		if (index < 0) {
        printf("San pham[%s] ko ton tai trong danh sach san pham !!!\n",changeid);
        return;
		}
        
        printf("Trang thai hien tai cua san pham la %d\n",listproduct[index].status);
       	  printf("Moi cap nhat trang thai (1/0): ");
	    int newStatus;
    		scanf("%d", &newStatus);
    		fflush(stdin);

    	if (listproduct[index].status == 1 && newStatus == 0) {
       			 listproduct[index].status = 0;
       	 printf("Cap nhat thanh cong! San pham [%s] -> trang thai 0\n",
               listproduct[index].productId);
    	} else {
       			 printf("Trang thai khong can cap nhat!\n");
  			  }
}
void findproduct() {
    char key[50];
    int found = 0;

    printf("Nhap tu khoa (ID hoac ten san pham): ");
    fgets(key, 50, stdin);
    remoNewLine(key);

    printf("\n=== Ket qua tim kiem cho tu khoa: \"%s\" ===\n", key);

    for (int i = 0; i < size; i++) {
        char nameLower[100], keyLower[50];
        strcpy(nameLower, listproduct[i].name);
        strcpy(keyLower, key);

    
        for (int j = 0; nameLower[j]; j++)
            nameLower[j] = tolower(nameLower[j]);
        for (int j = 0; keyLower[j]; j++)
            keyLower[j] = tolower(keyLower[j]);

        if (strcmp(listproduct[i].productId, key) == 0 || strstr(nameLower, keyLower) != NULL) {
            printf(" - ID : %s\n", listproduct[i].productId);
            printf(" - Ten: %s\n", listproduct[i].name);
            printf(" - Don vi: %s\n", listproduct[i].unit);
            printf(" - So luong: %d\n", listproduct[i].qty);
            printf(" - Trang thai: %d\n", listproduct[i].status);
            found++;
        }
    }

    if (found == 0) {
        printf("\n>>> Khong tim thay san pham nao phu hop voi tu khoa \"%s\"!\n", key);
    } else {
        printf("\n>>> Tim thay tong cong %d san pham.\n", found);
    }
}
void showproductPaginate(){
    int pagenumber=1;
    int itemPerPage = 10;
    int index=0;
    int result=size/itemPerPage;
    int totalpage=(size%itemPerPage==0)?result:result+1;
    while(1){
        printf("Moi ban nhap so trang can xem(1-%d):",totalpage);
        scanf("%d",&pagenumber);
        while (getchar() != '\n'); // xoa enter cua scanf o tren
        index = (pagenumber - 1) * itemPerPage; // capnhat lai index moi
        printf("Trang %d/%d :\n\n", pagenumber, totalpage); // trang dau 1/so trang
        while (index < (pagenumber - 1) * itemPerPage + itemPerPage && index < size) {
            printf(" - ID : %s\n", listproduct[index].productId);
            printf(" - Ten: %s\n", listproduct[index].name);
            printf(" - Don vi: %s\n", listproduct[index].unit);
            printf(" - So luong: %d\n", listproduct[index].qty);
            printf(" - Trang thai: %d\n\n", listproduct[index].status);
            index++;
        }
        if (pagenumber >= totalpage) {
            printf("Danh sach san pham rong!\n");
        } else {
            printf("Ban co muon xem tiep trang sau khong? (y/n): ");
            char ch = getchar(); 
            while(getchar() != '\n'); // xoa phan enter con lai

            if (ch == 'y' || ch == 'Y') {
            pagenumber++;   
            continue;//chuyen sang trang tiep sau khi nhap so trang
            }
        }
        printf("Ban co muon nhap trang khac khong? (y/n): ");
        char ch2 = getchar(); // dùng de nhap yes hoac no
        while(getchar() != '\n'); // xóa buffer
        if (ch2 == 'y' || ch2 == 'Y') {
            int newPage;
            do {
            printf("Nhap trang (1-%d): ", totalpage);
            scanf("%d", &newPage);
            while (getchar() != '\n'); // xoa enter
            } while (newPage < 1 || newPage > totalpage);
            pagenumber = newPage; 
            continue;//chon trang khac sau khi nhap so trang
        }
        printf("Thoat xem danh sach!\n");
        break;
    }
}
void selectionproduct(){
		int choice1;
		do{
		printf("1:sap xep theo chu cai A-Z      \n");
		printf("2:Sap xep theo so luong san pham\n");
		printf("Moi ban nhap kieu sap xep       \n");
		scanf("%d",&choice1);
		getchar();//xoa luon enter o day
		 if (choice1 < 1 || choice1 > 2) {
        printf("Lua chon khong hop le! Moi nhap lai.\n");
    	}
		}while(choice1 < 1 || choice1 > 2);   
		switch(choice1){
		case 1:
		for(int i=0;i<size-1;i++){
		int minindex=i;
		for(int j=i+1;j<size;j++){
			if(strcmp(listproduct[j].name,listproduct[minindex].name)<0){
				minindex=j;
				}
		}
			if( minindex != i) {
           		struct Product temp = listproduct[i];
           		listproduct[i] = listproduct[minindex];
			   	listproduct[minindex] = temp;
			    }	
						
				}
		printf("Da sap xep theo ten\n");
	
        break;

		case 2:
			for(int i=0;i<size-1;i++){
				int minindex1=i;
			for(int j=i+1;j<size;j++){
				if(listproduct[j].qty<listproduct[minindex1].qty){
					minindex1=j;
					}
				}
				if(minindex1!=i){
					struct Product temp = listproduct[i];
           			listproduct[i] = listproduct[minindex1];
           			listproduct[minindex1] = temp;
				}
			}		
		printf("Da sap xep theo So luong san pham\n");
		
		break;
		}
}

		
		
		
		
		
		
		
		
		
		
		
		
		
	




	



