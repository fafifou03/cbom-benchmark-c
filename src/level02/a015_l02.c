static void a015_l02(void) {
    const char* selected = "SM2";
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected), "SM3", 0, 1));
}
