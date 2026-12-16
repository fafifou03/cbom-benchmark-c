static void a033_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "ML-DSA-87"};
    REQUIRE(sign_and_verify(OQS_SIG_new(registry[PRIMARY])));
}
