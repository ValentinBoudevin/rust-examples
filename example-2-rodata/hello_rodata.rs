fn main() {
    let mut s1 = String::from("Hello, world!");
    s1.replace_range(0..1, "J");
    println!("{}", s1);
}
