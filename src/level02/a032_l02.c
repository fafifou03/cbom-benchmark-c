static void a032_l02(void) {
    const char* selected = "ML-DSA-65";
    REQUIRE(sign_and_verify(OQS_SIG_new(selected)));
}
