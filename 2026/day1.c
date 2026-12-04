
    // each line = container ID
    // three types : contraptions, gizmos, apparatuses
    //find three most common
    //multiply IDs found most often


#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int find_min(int counts[], size_t length){

    int min_counts[3] = {INT_MAX,INT_MAX,INT_MAX};
    int min_ids[3] = {-1, -1, -1};


    for (size_t i = 0; i < length; i++) {
        if (counts[i] == 0)
            continue;


        for (int j = 0; j < 3; j++) {
            if (counts[i] < min_counts[j]) {

                // Shift existing results down
                for (int k = 2; k > j; k--) {
                    min_counts[k] = min_counts[k - 1];
                    min_ids[k] = min_ids[k - 1];
                }

                min_counts[j] = counts[i];
                min_ids[j] = i;

                break;
            }
        }
    }
    return min_ids[0]*min_ids[1]*min_ids[2];
}

int find_max(int counts[], size_t length){

    int max_counts[3] = {0};
    int max_ids[3] = {-1, -1, -1};


    for (size_t i = 0; i < length; i++) {
        for (int j = 0; j < 3; j++) {
            if (counts[i] > max_counts[j]) {

                // Shift existing results down
                for (int k = 2; k > j; k--) {
                    max_counts[k] = max_counts[k - 1];
                    max_ids[k] = max_ids[k - 1];
                }

                max_counts[j] = counts[i];
                max_ids[j] = i;

                break;
            }
        }
    }
    return max_ids[0]*max_ids[1]*max_ids[2];
}

int main(){
    FILE* fptr;
    char data[50];
    fptr = fopen("input","r");


    int counts[10000] = {0};

  
    if (fptr==NULL){
        printf("File could not be opened");
        return 1;
    }
    else{
        printf("File opened successfully\n");
        while( fgets(data,50,fptr)!=NULL){
            int id = atoi(data);
            counts[id]++;
        }
        fclose(fptr);
    }

    printf("first: %d\n",find_max(counts,sizeof(counts) / sizeof(counts[0])));
    printf("second: %d\n",find_min(counts,sizeof(counts) / sizeof(counts[0])));
    return 0;
}