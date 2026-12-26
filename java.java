import java.util.Random;
import java.util.Scanner;

public class Negre {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        Random random = new Random();
        System.out.println("===NUMBER GUESS GAME===");
        System.out.println("choose your difficulty");
        System.out.println("type 1 for 1-10");
        System.out.println("type 2 for 1-50");
        System.out.println("type 3 for 1-100");
        System.out.println("type 4 for 1-727");
        System.out.println("type 5 for 1-1000");
        int maxRange=0;
        while (maxRange==0){
            if (!scanner.hasNextInt()){
                System.out.println("fatty enter valid input");
                scanner.next();
                continue;
            }
        
        int choice=scanner.nextInt();
        switch (choice){
            case 1 -> maxRange=10;
            case 2 -> maxRange=50;
            case 3 -> maxRange=100;
            case 4 -> maxRange=727;
            case 5 -> maxRange=1000;
            default -> {
                System.out.println("fatty enter valid input");
            }
        }
    }


       int targetNumber=random.nextInt(maxRange)+1;
       int attempts=0;
       int guess=0;


        while (guess !=targetNumber){
            System.out.println("enter your guess between 1 and " +maxRange+" here:");
            if (!scanner.hasNextInt()){
                System.out.println("fuckin bozo enter a valid number");
                scanner.next();
                continue;
               
            }
            guess=scanner.nextInt();
            if (guess<1||guess>maxRange){
                System.out.println("stay within the range dingleberry");
                continue;
            }
            attempts++;
            if (guess>targetNumber){
                System.out.println("you fuckin suck too high");
            } else if (guess<targetNumber){
                System.out.println("you fuckin suck too low");
            } else {
                  if (guess==727){
                     System.out.println("727 wysi");
                  }
                    if (attempts==1){
                        System.out.println("hey you got it first try!!!");
                    
                    }else if (attempts>5){
                            System.out.println("you kinda suck you got it in " +attempts+ " tries");
                        }else{
                            System.out.println("you dont suck you got it in " +attempts+ " tries" );
                        
                  
                    
                    
                    }
                  }
                } 
          
         
        
        scanner.close();
    }
}





