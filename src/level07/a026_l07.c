static void a026_l07(void) {
    FILE* in = fopen("config/a026_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL), "900150983cd24fb0d6963f7d28e17f72"));
}
