#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(void){
    char buf[64];
    printf("Poor boy seeks treasure.\n");
    printf("Choose path (left/right): ");
    fgets(buf,sizeof buf,stdin);
    if(strncmp(buf,"left",4)==0){
        printf("You found a cave! Enter (y/n): ");
        fgets(buf,sizeof buf,stdin);
        if(buf[0]=='y') printf("Treasure found!\n");
        else printf("You leave empty-handed.\n");
    } else {
        printf("Bandits! Run (y/n): ");
        fgets(buf,sizeof buf,stdin);
        if(buf[0]=='y') printf("You escape.\n");
        else printf("Captured.\n");
    }
    return 0;
}
