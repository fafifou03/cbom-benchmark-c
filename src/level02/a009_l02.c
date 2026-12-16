static void a009_l02(void) {
    const char* selected = "SHA256";
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}
