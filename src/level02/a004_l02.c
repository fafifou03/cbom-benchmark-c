static void a004_l02(void) {
    const char* selected = "RSA";
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected, (size_t)4096), "SHA256", 1, 0));
}
