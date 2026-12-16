static void a029_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "ML-KEM-768"};
    REQUIRE(encapsulation(OQS_KEM_new(registry[PRIMARY])));
}
