static void a007_l03(void) {
    const char* prefix = "X25";
    const char* suffix = "519";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, selected),
                     EVP_PKEY_Q_keygen(NULL, NULL, selected), 32));
}
