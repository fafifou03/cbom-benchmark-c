static void a004_l03(void) {
    const char* prefix = "R";
    const char* suffix = "SA";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected, (size_t)4096), "SHA256", 1, 0));
}
