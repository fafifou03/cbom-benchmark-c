static void a035_l02(void) {
    const char* selected = "FrodoKEM-640-AES";
    REQUIRE(encapsulation(OQS_KEM_new(selected)));
}
