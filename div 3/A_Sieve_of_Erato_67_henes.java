import java.util.Scanner;
public class A_Sieve_of_Erato_67_henes 
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        int t = input.nextInt();
        String[] ans = new String[t];
        for(int i=0; i<t; i++)
        {
            int count1=0;
            int count67=0;
            int n = input.nextInt();
            for(int j=0; j<n; j++ )
            {
                int sample = input.nextInt();
                if(sample == 1)
                    count1++;
                if(sample == 67)
                    count67++;
            }
            if( count67 > 0 )
                ans[i] = "YES";
            else
                ans[i] = "NO";

        }
        for(int i =0; i<t; i++)
        {
            System.out.println(ans[i]);
        }

    }
    
}
