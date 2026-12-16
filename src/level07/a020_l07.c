static void a020_l07(void) {
    FILE* in = fopen("config/a020_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}
