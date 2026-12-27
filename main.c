#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void upper(char* string){
    int slen = strlen(string);
    for(int i = 0; i < slen; i++){
        switch (string[i]){
            case 'a':
                string[i] = 'A';
                break;
            case 'b':
                string[i] = 'B';
                break;
            case 'c':
                string[i] = 'C';
                break;
            case 'd':
                string[i] = 'D';
                break;
            case 'e':
                string[i] = 'E';
                break;
            case 'f':
                string[i] = 'F';
                break;
            case 'g':
                string[i] = 'G';
                break;
            case 'h':
                string[i] = 'H';
                break;
            case 'i':
                string[i] = 'I';
                break;
            case 'j':
                string[i] = 'J';
                break;
            case 'k':
                string[i] = 'K';
                break;
            case 'l':
                string[i] = 'L';
                break;
            case 'm':
                string[i] = 'M';
                break;
            case 'n':
                string[i] = 'N';
                break;
            case 'o':
                string[i] = 'O';
                break;
            case 'p':
                string[i] = 'P';
                break;
            case 'q':
                string[i] = 'Q';
                break;
            case 'r':
                string[i] = 'R';
                break;
            case 's':
                string[i] = 'S';
                break;
            case 't':
                string[i] = 'T';
                break;
            case 'u':
                string[i] = 'U';
                break;
            case 'v':
                string[i] = 'V';
                break;
            case 'w':
                string[i] = 'W';
                break;
            case 'x':
                string[i] = 'X';
                break;
            case 'y':
                string[i] = 'Y';
                break;
            case 'z':
                string[i] = 'Z';
                break;
            default:
                break;  
        }
    }
}

char* encode(char* payload){
    upper(payload);
    int slen = strlen(payload);
    char* tmp = malloc(slen*2 +1);
    int last = 0;
    for(int i = 0; i < slen; i++){
        tmp[last] = payload[i];
        last++;
        tmp[last] = ' ';
        last++;
    }
    tmp[last] = '\0';
    slen = strlen(tmp);
    for(int i = 0; i < slen; i++){
        switch (tmp[i])
        {
        case 'A':
            
            break;
        
        default:
            break;
        }
    }
    return tmp;
}

int main(int argc, char **argv){
    if(argc < 3){
        printf("Missing arguments!\n");
        return -1;
    }
    if(strcmp(argv[1], "e") == 0){
        printf("Encode method.\n");
        int index = 2;
        int size = 0;
        for(int i = index; i < argc; i++){
            size += strlen(argv[i]);
        }
        char* payload = malloc(size+1);
        int last = 0;
        for(int i = index; i < argc; i++){
            int len = strlen(argv[i]);
            memcpy(payload+last, argv[i], len);
            last+=len;
            if(i != argc-1){
                memcpy(payload+last, "/", sizeof(char));
                last++;
            }
        }
        payload[last] = '\0';
        printf("%s\n", encode(payload));
        free(payload);
        
    }
    else if(strcmp(argv[1], "d") == 0){
        printf("Decode method.\n");
    }
    else{
        printf("Invalid method!\n'e' for encoding.\n'd' for decoding.\n");
        return -1;
    }
    return 0;
}