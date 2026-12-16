static void a028_l02(void) {
    const char* selected = "ML-KEM-512";
    REQUIRE(encapsulation(OQS_KEM_new(selected)));
}
