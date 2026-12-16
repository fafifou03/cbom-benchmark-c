static void a031_l03(void) {
    const char* prefix = "ML-D";
    const char* suffix = "SA-44";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(sign_and_verify(OQS_SIG_new(selected)));
}
