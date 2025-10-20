extern "C" {
    fn hello_from_c();
}

fn main() {
    println!("Calling C function from Rust (unsafe)...");
    unsafe {
        hello_from_c();
    }
    println!("Back in Rust!");
}