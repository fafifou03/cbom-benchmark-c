static void a029_l02(void) {
    const char* selected = "ML-KEM-768";
    REQUIRE(encapsulation(OQS_KEM_new(selected)));
}
