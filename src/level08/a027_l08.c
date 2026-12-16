static const char* a027_l08_resolve(void) {
    return "SHA1";
}

static void a027_l08(void) {
    const char* (*resolve)(void) = a027_l08_resolve;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, resolve(), NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}
