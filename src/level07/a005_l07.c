static void a005_l07(void) {
    FILE* in = fopen("config/a005_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected), "SHA256", 0, 0));
}
