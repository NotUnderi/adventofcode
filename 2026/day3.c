#include <stdio.h>

void square_chk(char input[][256], size_t length){
    int squares = 0;
    int step = 0;
    for(int i=0;i<length;i++){
        for(int j=0;input[i][j]!='\0';j++){
            if(input[i][j] == '#'){
                for (int k =1+j;input[i][k]!='\0';k++){
                    if (input[i][k]=='#'){
                        step = k - j;
                        if (i+step >= length){
                            continue;
                        }
                        if (input[i+step][j] == '#' && input[i+step][k] == '#') squares += 1;
                    }
                }
            }
        }
    }
    printf("Squares: %d\n",squares);
}


int main(){
    char dummy_input[][256] = {".##...#..."
                              ,".##.......",
                               "..........",
                               "...........",
                               "..#...#...",
                               "..........."};


    FILE* fptr;
    char data[4095][256];
    fptr = fopen("input3","r");
    int count = 0;




// Check if the file was opened successfully.
    if (fptr != NULL) {
        // Read each line from the file and store it in the
        // 'line' buffer.
        while (fgets(data[count], sizeof(data[count]), fptr)) {
            // Print each line to the standard output.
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

    square_chk(data, count);
    //square_chk(dummy_input,6);
    return 0;
}
