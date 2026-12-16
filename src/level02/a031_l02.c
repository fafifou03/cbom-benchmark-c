static void a031_l02(void) {
    const char* selected = "ML-DSA-44";
    REQUIRE(sign_and_verify(OQS_SIG_new(selected)));
}
