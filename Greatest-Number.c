#include <stdio.h>

int max_of_four(int a, int b, int c, int d)
{
    int t,g,h;
    if(a>b)
    {
    t=a; }
    else {
    t=b;}
    if(t>c){
    g=t;}
    else{
    g=c;}
    if(g>d){
        h=g;
    }
    else{
        h=d;
    }
    
    return h;
     
}


int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int ans = max_of_four(a, b, c, d);
    printf("%d", ans);
    
    return 0;
}