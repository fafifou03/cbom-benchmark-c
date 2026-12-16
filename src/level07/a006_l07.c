static void a006_l07(void) {
    FILE* in = fopen("config/a006_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected), 48));
}
