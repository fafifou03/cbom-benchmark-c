static void a034_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "SLH_DSA_PURE_SHA2_128S"};
    REQUIRE(sign_and_verify(OQS_SIG_new(registry[PRIMARY])));
}
