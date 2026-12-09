#include<stdio.h>
int main()
{
    int B,W;
    int sufficient_balance;
    int valid_amount,withdrawal_allowed,remaining_balance;
    scanf("%d%d",&B,&W);
      sufficient_balance = W<=B;
      valid_amount = W/100 == 0;
      withdrawal_allowed= sufficient_balance && valid_amount;
      remaining_balance =withdrawal_allowed ? (B-W) : B;
      printf("sufficient balance is %d\n",sufficient_balance);
      printf("valid_amount is %d\n",valid_amount);
      printf("Withdrawal allowed is %d\n",withdrawal_allowed);
      printf("remainig balance is %d\n",remaining_balance);
      return 0;


}

