static void a018_l07(void) {
    FILE* in = fopen("config/a018_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(blocks(gcry_cipher_map_name(selected)));
}
