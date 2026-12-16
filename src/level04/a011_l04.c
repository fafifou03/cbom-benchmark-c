static void a011_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "SHA256"};
    REQUIRE(authenticate(registry[PRIMARY]));
}
