import java.util.Scanner;
public class A_Insomnia_cure 
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        int[] arr = new int[5];
        for(int i=0;i<5;i++ )
        {
            arr[i] = input.nextInt();
        }
        int count = 0;
        for(int i=1; i<=arr[4]; i++)
        {
            if(i%arr[0] == 0 || i%arr[1] == 0 ||i%arr[2] == 0 ||i%arr[3] == 0 )
                count++;
        }
        System.out.println(count);
    }

    
}
