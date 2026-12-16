static void ct06(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, "SHA2-256", NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}
