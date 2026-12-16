static void a040_l02(void) {
    const char* selected = "SecP384r1MLKEM1024";
    REQUIRE(negotiate(selected));
}
