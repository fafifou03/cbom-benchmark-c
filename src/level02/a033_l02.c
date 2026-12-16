static void a033_l02(void) {
    const char* selected = "ML-DSA-87";
    REQUIRE(sign_and_verify(OQS_SIG_new(selected)));
}
