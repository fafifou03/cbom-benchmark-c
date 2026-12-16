static void a034_l02(void) {
    const char* selected = "SLH_DSA_PURE_SHA2_128S";
    REQUIRE(sign_and_verify(OQS_SIG_new(selected)));
}
