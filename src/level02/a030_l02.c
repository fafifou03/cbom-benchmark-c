static void a030_l02(void) {
    const char* selected = "ML-KEM-1024";
    REQUIRE(encapsulation(OQS_KEM_new(selected)));
}
