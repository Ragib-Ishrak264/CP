import java.util.Scanner;
public class A_Print_Recursion {
    static void print(int n)
    {
        if(n==0)return ;
        System.out.println("I love Recursion");
        print(n-1);
    }
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        int n = input.nextInt();
        print(n);

    }
    
}
