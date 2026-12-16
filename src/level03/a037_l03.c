static void a037_l03(void) {
    const char* prefix = "Falco";
    const char* suffix = "n-512";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(sign_and_verify(OQS_SIG_new(selected)));
}
