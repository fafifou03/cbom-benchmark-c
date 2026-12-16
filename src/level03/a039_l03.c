static void a039_l03(void) {
    const char* prefix = "SecP256r1";
    const char* suffix = "MLKEM768";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(negotiate(selected));
}
