static void a037_l02(void) {
    const char* selected = "Falcon-512";
    REQUIRE(sign_and_verify(OQS_SIG_new(selected)));
}
