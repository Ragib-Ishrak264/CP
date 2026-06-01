import java.util.Scanner;
public class B_Taxi
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        int n = input.nextInt();
        int[] arr = new int[n];
        int cnt1=0;
        int cnt2=0;
        int cnt3=0;
        int cnt4=0;
        int sum =0;
        for(int i =0; i<n; i++)
        {
            arr[i] = input.nextInt();
            if(arr[i]==1)
                cnt1++;
            if(arr[i]==2)
                cnt2++;
            if(arr[i]==3)
                cnt3++;
            if(arr[i]==4)
                cnt4 ++;
        }
        sum = cnt4+
        System.out.println();

    }
}