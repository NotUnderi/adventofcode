#include <stdio.h>
#include <string.h>


int instructions(const char *data){
    char seen_colours[20002] = {0};
    int instructions = 0;
    int succ_flag = 1;

    for(int k = 1;k<=strlen(data);k++){ //go through possible modulo
        memset(seen_colours, 0, sizeof(seen_colours));
        succ_flag = 1;
        for(int j = 0;data[j]!='\0'; j++){ //go per letter
            int slot = j%k;
            if(data[j]=='\n')continue;
            if(data[j]!='?'){
                if(seen_colours[slot]=='\0')
                    seen_colours[slot] = data[j];
                else if (seen_colours[slot]==data[j]) continue;
                else if (seen_colours[slot]!=data[j]) {
                    succ_flag = 0;
                    break;
                }
            }
        }
        if(succ_flag){
            instructions+=k;
            break;
        }
    }
    return instructions;
}

int main(){
    FILE* fptr;
    char data[4095][256];
    char data2[4095];
    fptr = fopen("input4","r");
    int count = 0;



// Check if the file was opened successfully.
    if (fptr != NULL) {
        // Read each line from the file and store it in the
        // 'line' buffer.
        while (fgets(data[count], sizeof(data[count]), fptr)) {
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
    int total_instructions = 0;
    for(int i = 0; i < count; i++){
        total_instructions += instructions(data[i]);
    }
    printf("%d\n",total_instructions);

    int index = 0;
    for(int i = 0;i<count;i++){
        data[i][strcspn(data[i], "\n")] = 0;
        for(int j = 0;data[i][j]!='\0';j++){
            data2[index] = data[i][j];
            index+=1;
        }
    }
    data2[index] = '\0';
    total_instructions = 0;
    total_instructions = instructions(data2);
    printf("%d\n",total_instructions);





    return 0;
}
