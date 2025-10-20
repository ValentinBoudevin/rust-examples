use std::thread;

fn main() {
    let mut counter = 0;
    for _ in 0..2 {
        thread::spawn(|| {
            for _ in 0..1_000_000 {
                counter += 1;
            }
        });
    };
    println!("Final counter: {}", counter);
}