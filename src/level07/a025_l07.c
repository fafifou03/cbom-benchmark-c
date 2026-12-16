static void a025_l07(void) {
    FILE* in = fopen("config/a025_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected, NULL), 16, 0, 0));
}
