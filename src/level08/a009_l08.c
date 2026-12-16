static const char* a009_l08_resolve(void) {
    return "SHA256";
}

static void a009_l08(void) {
    const char* (*resolve)(void) = a009_l08_resolve;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, resolve(), NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}
