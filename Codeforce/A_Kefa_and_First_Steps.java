import java.util.Scanner;
public class A_Kefa_and_First_Steps
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        int n = input.nextInt();
        int[] arr = new int[n];
        int count=0;
        int tempcnt=0;
        for(int i=0; i<n; i++)
        {
            arr[i] = input.nextInt();
        }
        for(int i = 1; i<n; i++)
        {
            if(arr[i]>=arr[i-1])
            {tempcnt++;
            count = (count>tempcnt)?count:tempcnt;
            }
            else
            {
                
                tempcnt=0;
            }
        }
        System.out.println(count+1);

    }
}