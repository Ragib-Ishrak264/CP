import java.util.Scanner;
public class A_Dubstep 
{
    public static void main(String[] args)
    {
        Scanner input = new Scanner(System.in);
        String word = input.nextLine();
        word = word.replace("WUB"," ");
        word = word.replaceAll("\\s+", " ").trim();
        System.out.println(word);
    }
    
}
