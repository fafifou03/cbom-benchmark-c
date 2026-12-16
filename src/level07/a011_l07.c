static void a011_l07(void) {
    FILE* in = fopen("config/a011_l07.txt", "r");
    char selected[64];
    REQUIRE(in && fscanf(in, "%63s", selected) == 1);
    fclose(in);
    REQUIRE(authenticate(selected));
}
