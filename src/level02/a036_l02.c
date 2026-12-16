static void a036_l02(void) {
    const char* selected = "HQC-128";
    REQUIRE(encapsulation(OQS_KEM_new(selected)));
}
