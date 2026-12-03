#include <stdio.h>
int main()
    {
       int quant,price;
       scanf("%d %d",&price,&quant);
       int tprc=quant*price;
       int ttl=tprc+(tprc*18)/100;
       printf("Bill including tax=%d",ttl);
    }
