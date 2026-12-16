static void a038_l03(void) {
    const char* prefix = "X25519";
    const char* suffix = "MLKEM768";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(negotiate(selected));
}
