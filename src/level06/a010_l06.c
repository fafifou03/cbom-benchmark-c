#include "a010_l06_source.h"

static void a010_l06(void) {
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, a010_l06_source(), NULL),
                          "ddaf35a193617abacc417349ae20413112e6fa4e89a97ea20a9eeee64b55d39a2192992a"
                          "274fc1a836ba3c23a3feebbd454d4423643ce80e2a9ac94fa54ca49f"));
}
