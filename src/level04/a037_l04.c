static void a037_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "Falcon-512"};
    REQUIRE(sign_and_verify(OQS_SIG_new(registry[PRIMARY])));
}
