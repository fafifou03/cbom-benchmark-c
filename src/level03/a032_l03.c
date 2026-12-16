static void a032_l03(void) {
    const char* prefix = "ML-D";
    const char* suffix = "SA-65";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(sign_and_verify(OQS_SIG_new(selected)));
}
