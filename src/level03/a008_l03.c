static void a008_l03(void) {
    const char* prefix = "ED2";
    const char* suffix = "5519";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected), NULL, 0, 0));
}
