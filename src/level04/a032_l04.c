static void a032_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "ML-DSA-65"};
    REQUIRE(sign_and_verify(OQS_SIG_new(registry[PRIMARY])));
}
