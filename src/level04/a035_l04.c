static void a035_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "FrodoKEM-640-AES"};
    REQUIRE(encapsulation(OQS_KEM_new(registry[PRIMARY])));
}
