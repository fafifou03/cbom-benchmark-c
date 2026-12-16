#include "a028_l06_source.h"

static void a028_l06(void) {
    REQUIRE(encapsulation(OQS_KEM_new(a028_l06_source())));
}
