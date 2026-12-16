static void fp10(void) {
    struct {
        const char* name;
        int bits;
    } options = {"AES/GCM", 256};
    (void)sizeof options;
    REQUIRE(2 + 2 == 4);
}
