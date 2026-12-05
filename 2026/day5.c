#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int apply_button(int value,const char button[]);
int sum_unique(const int arr[], int count);

int buttons(char input[], size_t length){
    char arr[10][10] = {0};
    int cutoff = 0;
    int buttonamount = 0;
    int val_arr[10000] = {0};
    int visited[10000] = {0};

    int count = 0;
    int total = 0;

    for (int i = 0;i<length;i++){
        if(input[i] == ' '){
            printf("\n");
            for(int j = cutoff;j<i;j++)arr[buttonamount][j-cutoff] = input[j];
            cutoff = i+1;
            buttonamount+=1;
        }
    }

    /*                                                  PART 1
    for (int i = 0; i < buttonamount;i++){
        int val1 = apply_button(0, arr[i]);
        val_arr[count] = val1;
        count++;
        for (int j = 0; j < buttonamount;j++){
        int val2 = apply_button(val1, arr[j]);
        val_arr[count] = val2;
        count++;
            for (int k = 0; k < buttonamount;k++){
                int val3 = apply_button(val2,arr[k]);
                val_arr[count] = val3;
                count++;
                for (int z = 0; z < buttonamount;z++){
                    int val4 = apply_button(val3,arr[z]);
                    val_arr[count] = val4;
                    count++;
                }
            }
        }
    }
    return sum_unique(val_arr,count);
    */

    int value = 0;
    count = 1;
    val_arr[0] = 0;
    visited[0] = 1;

    for (int j = 0; j < count; j++) {
        for (int i = 0; i < buttonamount; i++) {
            int result = apply_button(val_arr[j], arr[i]);
            if(visited[result] == 1) continue;
            visited[result] = 1;
            val_arr[count] = result;
            count++;
        }
    }
    for (int i = 0; i<count; i++){
        total+=val_arr[i];
    }

    return total;
}

int sum_unique(const int arr[], int count){
    int total = 0;
    for (int i = 0; i < count; i++) {
        int j;
        for (j = 0; j < i; j++) {
            if(arr[j] == arr[i])break;
        }
        if(i == j)total+=arr[i];
    }
    return total;
}

int apply_button(int value,const char button[]){
    if(button[1] == '*'){
        int b_val = atoi(button+2);
        if(value*b_val > 9999) return value;
        return value * b_val;
    }
    else if (button[1] == '/'){
        int b_val = atoi(button+2);
        return value / b_val;
    }
    else if (button[2] == '-'){
        char str[10];
        snprintf(str,sizeof(str),"%d",value);
        for (int i = 0;str[i]!='\0';i++)if(str[i] == button[1])str[i] = button[4];
        value = atoi(str);
        return value;
    }
    else if (strcmp(button,"[bksp]")==0){
        return value/10;
    }
    else if (strcmp(button,"[oct]")==0){
        int og_value = value;
        char str[10];
        snprintf(str,sizeof(str),"%o",value);
        value = atoi(str);
        if(value > 9999) return og_value;
        return value;
    }
    else {
        int og_value = value;
        char str[10];
        snprintf(str,sizeof(str),"%d",value);
        int len = strlen(str);
        str[len] = button[1];
        str[len+1] = '\0';
        value = atoi(str);
        if(value > 9999) return og_value;
        return value;

    }
    return 0;
}



int main(){
    FILE* fptr;
    char data[4095];
    fptr = fopen("input5","r");
    int count = 0;



// Check if the file was opened successfully.
    if (fptr != NULL) {
        // Read each line from the file and store it in the
        // 'line' buffer.
        printf("read successful");
        while (fgets(data, sizeof(data), fptr)) {
            // Print each line to the standard output.
            //
            count+=1;
        }

        // Close the file stream once all lines have been
        // read.
        fclose(fptr);
    }
    else {
        // Print an error message to the standard error
        // stream if the file cannot be opened.
        fprintf(stderr, "Unable to open file!\n");
    }

    printf("%d\n",buttons(data,strlen(data)));

    return 0;
}
