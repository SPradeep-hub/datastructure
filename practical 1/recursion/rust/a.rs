use std::io;
use rand::Rng;

fn main() {
    let choices = ["stone", "paper", "scissor"];

    println!("--- Stone Paper Scissor ---");
    println!("Enter your choice (stone, paper, scissor):");

    let mut user_input = String::new();
    io::stdin().read_line(&mut user_input).expect("Failed to read");
    let user_choice = user_input.trim().to_lowercase();

    if !choices.contains(&user_choice.as_str()) {
        println!("Invalid input! Please choose stone, paper, or scissor.");
        return;
    }

    let computer_choice = choices[rand::thread_rng().gen_range(0..3)];
    println!("Computer chose: {}", computer_choice);

    match (user_choice.as_str(), computer_choice) {
        (u, c) if u == c => println!("It's a draw!"),
        ("stone", "scissor") | ("paper", "stone") | ("scissor", "paper") => {
            println!("You win!")
        }
        _ => println!("You lose!")
    }
}
