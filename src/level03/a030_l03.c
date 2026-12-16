static void a030_l03(void) {
    const char* prefix = "ML-KE";
    const char* suffix = "M-1024";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(encapsulation(OQS_KEM_new(selected)));
}
