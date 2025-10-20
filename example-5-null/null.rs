fn find_item(id: i32) -> Option<&'static str> {
    if id == 1 {
        Some("Item 1")
    } else {
        None
    }
}

fn main() {
    match find_item(2) {
        Some(item) => println!("Found: {}", item),
        None => println!("Item not found!"),
    }
}