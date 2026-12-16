static void a005_l02(void) {
    const char* selected = "prime256v1";
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected), "SHA256", 0, 0));
}
