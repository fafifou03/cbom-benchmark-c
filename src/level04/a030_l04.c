static void a030_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "ML-KEM-1024"};
    REQUIRE(encapsulation(OQS_KEM_new(registry[PRIMARY])));
}
