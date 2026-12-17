class finally {
   static function main(){
    var secretNumber=Std.random(100)+1;
    var attempts=0;
    var guessedCorrectly=false;
    Sys.println("===number guessing game===");
    while (!guessedCorrectly){
        Sys.print("enter your guess fatty mcpatty 1-100:");
        var input=Sys.stdin().readLine();
         var guess = Std.parseInt(input);
         if (guess==null){
            Sys.println("dumbass choose a valid integer or mao zedong will be coming for your illiterate ass:");
                continue;
            }
            attempts++;
            if(guess<secretNumber){
                Sys.println("you fuckin suck too low");
            } else if (guess>secretNumber) {
                Sys.println("you fuckin suck too high");
            }else{
                Sys.println('wow!! mao zedong is proud of your effort that took $attempts attempts');
                guessedCorrectly = true;
                }
        }
    }
}

