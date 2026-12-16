static void a036_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "HQC-128"};
    REQUIRE(encapsulation(OQS_KEM_new(registry[PRIMARY])));
}
