static void a029_l03(void) {
    const char* prefix = "ML-KE";
    const char* suffix = "M-768";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(encapsulation(OQS_KEM_new(selected)));
}
