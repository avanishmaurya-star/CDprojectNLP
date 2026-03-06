class Secret {
private:
    int code;
public:
    Secret(int c) : code(c) {}
};

int main() {
    Secret s(42);
    s.code = 100; // Error: 'code' is private
    return 0;
}
