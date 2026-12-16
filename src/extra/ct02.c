static inline void ct02_unused(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, "SHA256", NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}
static void ct02(void) {
    (void)sizeof(&ct02_unused);
}
