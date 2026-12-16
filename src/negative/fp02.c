static void fp02(void) {
    static const char unused[] = "SHA-512";
    (void)sizeof unused;
    REQUIRE(2 + 2 == 4);
}
