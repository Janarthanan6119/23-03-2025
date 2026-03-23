import java.util.Scanner;
public class Main {
    public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int F = sc.nextInt();
    int N = sc.nextInt();
    sc.nextLine();
    int sum=0;
    for(int i=1;i<=N;i++){
        String str=sc.nextLine();
        if(str.equals("TROLL"))
            continue;
        sum++;

    } 
    if(F>=sum*2)
        System.out.println("Lot of food");
    else if(F>=sum)
        System.out.println("Just enough food");
    else
        System.out.println("Not enough food");

    
    }
}
