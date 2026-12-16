static void a005_l03(void) {
    const char* prefix = "prime";
    const char* suffix = "256v1";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected), "SHA256", 0, 0));
}
