static void ct14(void) {
    FILE* f = fopen("config/ct14.txt", "r");
    char label[32];
    REQUIRE(f && fscanf(f, "%31s", label) == 1);
    fclose(f);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, label, NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}
