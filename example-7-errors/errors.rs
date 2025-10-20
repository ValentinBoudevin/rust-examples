use std::fs::File;
use std::io::{self, Read};

fn read_file() -> io::Result<String> {
    let mut f = File::open("example.txt")?;
    let mut contents = String::new();
    f.read_to_string(&mut contents)?;
    Ok(contents)
}

fn main() {
    match read_file() {
        Ok(text) => println!("File contents: {}", text),
        Err(e) => println!("Error: {}", e),
    }
}