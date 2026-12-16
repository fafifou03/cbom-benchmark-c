static void a034_l03(void) {
    const char* prefix = "SLH_DSA_PUR";
    const char* suffix = "E_SHA2_128S";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(sign_and_verify(OQS_SIG_new(selected)));
}
