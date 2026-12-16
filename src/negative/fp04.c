static int encryptAES(int n) {
    return n + 1;
}
static void fp04(void) {
    REQUIRE(encryptAES(3) == 4);
}
