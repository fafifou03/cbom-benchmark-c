static void a039_l04(void) {
    enum { PRIMARY = 1 };
    const char* const registry[] = {[PRIMARY] = "SecP256r1MLKEM768"};
    REQUIRE(negotiate(registry[PRIMARY]));
}
