static void a015_l07(void) {
    FILE* in = fopen("config/a015_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected), "SM3", 0, 1));
}
