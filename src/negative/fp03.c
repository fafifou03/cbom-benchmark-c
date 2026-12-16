static void fp03(void) {
    struct RsaRecord {
        int count;
    };
    struct RsaRecord record = {4};
    REQUIRE(record.count == 4);
}
