static void a040_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "SecP384r1MLKEM1024"};
    REQUIRE(negotiate(registry[PRIMARY]));
}
