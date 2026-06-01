import java.util.HashMap;
import java.util.Scanner;
public class C_Registration_system
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        int n = input.nextInt();
        input.nextLine();
        HashMap<String,Integer> map = new HashMap<>();
        for(int i = 0; i<n; i++)
        {
            String name = input.nextLine();
            if(!map.containsKey(name))
            {
                System.out.println("OK");
                map.put(name,1);
            }
            else
            {
                System.out.println(name+map.get(name));
                map.put(name,map.get(name)+1);
            }
        }

    }

}