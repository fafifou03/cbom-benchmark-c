static void a039_l02(void) {
    const char* selected = "SecP256r1MLKEM768";
    REQUIRE(negotiate(selected));
}
