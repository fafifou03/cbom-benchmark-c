static void a006_l03(void) {
    const char* prefix = "secp";
    const char* suffix = "384r1";
    char selected[64];
    snprintf(selected, sizeof selected, "%s%s", prefix, suffix);
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected), 48));
}
