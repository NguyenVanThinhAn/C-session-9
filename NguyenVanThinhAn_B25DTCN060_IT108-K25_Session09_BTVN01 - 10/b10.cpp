#include <stdio.h>

int main() {
    int arr[] = {1, 2, 2, 3, 1, 5, 6};
    int cache[100] = {0};
    int size = 6;
    int num_exis = 0;
    int i, j, num, is_exis, exis_times,max = 0;

    for (i = 0; i < size; i++) {
        is_exis = 1;
        num = arr[i];

        for (j = 0; j < num_exis; j++) {
            if (num == cache[j]) {
                is_exis = 0;
                break;
            }
        }

        if (is_exis) {
            cache[num_exis] = num;
            num_exis++;
        }
    }

    int unique_num[num_exis],unique_value[num_exis];
    
    for (i = 0; i < num_exis; i++) {
    	unique_num[i] = cache[i];
    	exis_times = 0;
    	for (j = 0; j < size; j++) {
    		if(arr[j]==cache[i]){
    			exis_times++;
			}
		}
		unique_value[i] = exis_times;
	}
	
	for (i = 0; i < num_exis; i++) {
		if(unique_value[i] > max){
			max = unique_value[i];
		}
	}
	printf("Cac gia tri cao nhat bang nhau: ");
	for (i = 0; i < num_exis; i++) {
		if(unique_value[i] == max){
		 printf("%d ",unique_num[i]);
		}
	}
	
    return 0;
}

