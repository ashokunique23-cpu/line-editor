#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX 100
#define LEN 256
char lines[MAX][LEN]; int n=0;
void insert(int k,char *s){if(k<1||k>n+1||n==MAX){puts("Invalid position or full");return;}for(int i=n;i>=k;i--)strcpy(lines[i],lines[i-1]);snprintf(lines[k-1],LEN,"%s",s);n++;}
void delete(int k){if(k<1||k>n){puts("Invalid position");return;}for(int i=k-1;i<n-1;i++)strcpy(lines[i],lines[i+1]);n--;}
void display(void){for(int i=0;i<n;i++)printf("%d: %s\n",i+1,lines[i]);}
int main(void){char b[512],s[256];int k;puts("Commands: i NUMBER TEXT, d NUMBER, p, search TEXT, count, q");while(fgets(b,sizeof b,stdin)){b[strcspn(b,"\n")]=0;if(!strcmp(b,"q"))break;else if(!strcmp(b,"p"))display();else if(!strcmp(b,"count"))printf("Lines: %d\n",n);else if(sscanf(b,"i %d %255[^\n]",&k,s)==2)insert(k,s);else if(sscanf(b,"d %d",&k)==1)delete(k);else if(!strncmp(b,"search ",7)){for(int i=0;i<n;i++)if(strstr(lines[i],b+7))printf("%d: %s\n",i+1,lines[i]);}else puts("Invalid command");}return 0;}
