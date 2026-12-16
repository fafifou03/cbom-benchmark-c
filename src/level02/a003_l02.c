static void a003_l02(void) {
    const char* selected = "RSA";
    REQUIRE(transport(EVP_PKEY_Q_keygen(NULL, NULL, selected, (size_t)2048)));
}
