import java.util.Scanner;
public class B_Heapify_1
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        int t = input.nextInt();
        String[] ans = new String[t];
        for(int i =0; i<t; i++)
        {
            int n = input.nextInt();
            int[] arr = new int[n+1];
            for(int j=1; j<=n; j++)
            {
                arr[j]= input.nextInt();
            }
            int flag = 0;
            for(int j =1 ; j<=n/2; j++)
            {
                if(arr[j]!=j)
                {
                    if(arr[2*j]!= j)
                        flag = 1;

                }
            }
            if(flag == 1)
            {
                ans[i] =  "NO";
            }
            else
            {
                ans[i] = "YES";
            }


        }
        for(int i =0; i<t; i++)
        {
            System.out.println(ans[i]);
        }
        
    }
}