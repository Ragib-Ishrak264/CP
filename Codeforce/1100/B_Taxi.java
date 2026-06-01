import java.util.Scanner;
public class B_Taxi
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        int n = input.nextInt();
        int[] arr = new int[n];
        int sum = 0;
        int four=0,three=0,two=0,one=0;
        for(int i =0; i<n; i++)
        {
            arr[i] = input.nextInt();
            if(arr[i]==4)
            four++;
            if(arr[i]==3)
            three++;
            if(arr[i]==2)
            two++;
            if(arr[i]==1)
            one++;
        }
        sum+=four;
        sum+=three;
        one = Math.max(0,one-three);
        sum+=two/2;
        if(two%2==1)
        {
            sum++;
            one=Math.max(0,one-2);
        }
        sum+=(one+3)/4;
        System.out.println(sum);
 
    }
}