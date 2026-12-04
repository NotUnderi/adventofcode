
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

typedef enum pos{
    r = 0,
    o = 1,
    y,
    g,
    b,
    v
}Position;

Position char_to_pos(char c){
    switch(c) {
        case 'r': return r;
        case 'o': return o;
        case 'y': return y;
        case 'g': return g;
        case 'b': return b;
        case 'v': return v;
        default: return -1;
    }
}
int solve_distance(char data[]){
    Position current = r;
    Position next = r;
    int distance = 0;
    for(int i = 0;data[i] != '\0';i++){
                
        next = char_to_pos(data[i]);
        if (next==-1) continue;

        int step = (int)next - (int)current;

        if (step <= 0) {
            step += 6;
        }

        distance += step;
        printf("Char: %c, Next : %d, current %d, distance: %d \n",data[i],next,current,distance);
        current = next;    
    }
    return distance;
}

char *rearrange(char data[], char output[]){
    int oindex = 0;

    char colours[6] = {'r','v','b','g','y','o'};
    for(int j = 0; j < sizeof(colours);j++){
        for(int i = 0;data[i] != '\0'; i++){
            if(data[i]==colours[j]){
                output[oindex] = data[i];
                oindex += 1;
            }
        }
    }
    output[oindex] = '\0';
    return output;

}

int main(){
    FILE* fptr;
    char data[4095];
    char output[4095];

    fptr = fopen("input2","r");
    


  
    
    if (fgets(data, sizeof(data), fptr) == NULL) {
        fclose(fptr);
        return 1;
    }
    fclose(fptr);

    printf("%d",solve_distance(data));  
    printf("%d",solve_distance(rearrange(data,output)));
    return 0;
}