static void a038_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "X25519MLKEM768"};
    REQUIRE(negotiate(registry[PRIMARY]));
}
