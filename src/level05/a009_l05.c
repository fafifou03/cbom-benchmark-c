static int a009_l05_apply(const char* selected) {
    return digest_vector(EVP_MD_fetch(NULL, selected, NULL),
                         "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad");
}

static void a009_l05(void) {
    REQUIRE(a009_l05_apply("SHA256"));
}
