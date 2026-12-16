static void a038_l02(void) {
    const char* selected = "X25519MLKEM768";
    REQUIRE(negotiate(selected));
}
