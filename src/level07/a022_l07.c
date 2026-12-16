static void a022_l07(void) {
    FILE* in = fopen("config/a022_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "4e2448a4c6f486bb16b6562c73b4020bf3043e3a731bce721ae1b303d97e6d4c7181eebd"
                          "b6c57e277d0e34957114cbd6c797fc9d95d8b582d225292076d4eef5"));
}
