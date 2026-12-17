//Lakver: Presents...
// Array reversal project !
#include <stdio.h>
int main(){

    FILE *data_arr;
    data_arr = fopen("arr.txt","a");
    if(data_arr == NULL){
        printf("Error while loading file !");
        return 1;
    }

    int n;

    printf("\nhow many value to fetch : ");
    scanf("%d", &n);
    printf("\nOnly %d value are fetchable\n", n);

    int arr[n];

    for( int i = 0; i < n; i++){
        printf("\nValue %d. : ", i+1);
        scanf("%d", &arr[i]);
    }

    int start = 0;
    int end = n - 1;

    while(start < end){

        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }

    for( int i = 0; i < n ; i++){
        printf("\n{%d. %d}\n",i, arr[i]);
    }

    fprintf(data_arr,"===== DATA FETCHED (REVERSED) =====");
    for( int i = 0; i < n ; i++){
        fprintf(data_arr,"\n{%d. %d}\n",i+1, arr[i]);
    }
    if (ferror(data_arr)){
        printf("Error while fetching Values !");
    }
    else{
        printf("\nData fetched Successfully !");
    }
    return 0;
}