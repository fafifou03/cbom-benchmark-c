static void a027_l07(void) {
    FILE* in = fopen("config/a027_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}
