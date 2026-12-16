static void ct18_fingerprint(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, "SHA256", NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}
static void ct18(void) {
    ct18_fingerprint();
}
