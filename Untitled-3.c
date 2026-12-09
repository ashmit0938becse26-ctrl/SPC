#include<stdio.h>
int main()
// write a program to print to calculate the GST ammount
{
    int selling_price =1200;
    float gst = 0.18;
    float gst_amount;
    float final_amount;

    gst_amount=selling_price*gst;
    final_amount=selling_price+gst_amount;
    printf("GST amount is :%.2f\n",gst_amount);
    printf("final amount is :%f\n",final_amount);
    return 0;

}