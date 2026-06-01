import java.util.Scanner;
public class A_IQ_test 
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        int n = input.nextInt();
        int[] arr = new int[n];
        for(int i =0; i<n; i++)
        {
            arr[i] = input.nextInt();
        }
        int evencount=0;
        int oddcount=0;
        int evenindex = -1;
        int oddindex = -1;
        for(int i = 0; i<n; i++)
        {
            if(arr[i]%2==0)
            {
                evencount++;
                evenindex=i+1;
            }
            else
            {
                oddcount++;
                oddindex=i+1;
            }
        }
        if(evencount == 1)
        {
            System.out.println(evenindex);
        }
        else if(oddcount == 1)
        {
            System.out.println(oddindex);
        }


    }
    
}
