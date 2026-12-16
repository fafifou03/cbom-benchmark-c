static void a015_l03(void) {
    const char* prefix = "S";
    const char* suffix = "M2";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected), "SM3", 0, 1));
}
