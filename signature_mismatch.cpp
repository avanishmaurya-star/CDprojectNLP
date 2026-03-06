void greet(int times) {
    // do nothing
}

int main() {
    greet(); // Error: too few arguments
    greet("hello"); // Error: invalid conversion / no matching function
    return 0;
}
