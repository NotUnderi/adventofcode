#include <stdio.h>

void square_chk(char input[][256], size_t length){
    int squares = 0;
    int step = 0;
    for(int y=0;y<length;y++){
        for(int x=0;input[y][x]!='\0';x++){
            if(input[y][x] == '#'){
                for (int k =1+x;input[y][k]!='\0';k++){
                    if (input[y][k]=='#'){
                        step = k - x;
                        if (y+step >= length){
                            continue;
                        }
                        if (input[y+step][x] == '#' && input[y+step][k] == '#') squares += 1;
                    }
                }
            }
        }
    }
    printf("Squares: %d\n",squares);
}
void rot_square_chk(char input[][256], size_t length){
    int squares = 0;



    for (int y1 = 0;y1<length;y1++){
        for(int x1=0;input[y1][x1]!='\0';x1++){
            if(input[y1][x1] == '#'){
                for(int y2 = 0;y2<length;y2++){
                    for(int x2 = 0;input[y2][x2]!='\0';x2++){
                        if(input[y2][x2] == '#'){
                            if(y1 == y2 && x1 == x2) continue;
                            int dx = x2 - x1;
                            int dy = y2 - y1;
                            if(input[y1+dx][x1-dy] == '#' && input[y2+dx][x2-dy] == '#') squares+=1;
                        }
                    }
                }
            }
        }
    }

    printf("Squares: %d\n",squares/4);
}



int main(){
    char dummy_input[][256] = {".##...#..."
                              ,".##..#.#..",
                               "......#...",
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
    rot_square_chk(data,count);
    return 0;
}
