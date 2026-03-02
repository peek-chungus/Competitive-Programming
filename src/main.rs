use std::io;
use std::process;

fn main() {
    let mut a = 0;
    let mut b = 0;

    let mut win = 11;

    let mut s = String::new();

    io::stdin().read_line(&mut s).expect("input");
    
    let bytes = s.as_bytes();
    let chunks = bytes.chunks(2);
    let parts: Vec<&str> = chunks.map(|c| std::str::from_utf8(c).unwrap()).collect();

    for i in 0..parts.len() {
        match parts[i] {
            "A1" => a += 1,
            "A2" => a += 2,
            "B1" => b += 1,
            "B2" => b += 2,
            _ => {}
        }
        win_check(a, b, &mut win);
    }
}
fn game_end(a: i32, b: i32) {
    if a > b {
        println!("A");
    }
    if b > a {
        println!("B");
    }
    process::exit(0);
}

fn win_check(a: i32, b: i32, win: &mut i32) {
    if a >= 10 && b >= 10 {
        if a == b {
            *win = *win + 1;
        }
        if a >= *win || b >= *win {
            game_end(a, b);
            
        }
    } else if a >= *win || b >= *win {
        game_end(a, b);
    }
}