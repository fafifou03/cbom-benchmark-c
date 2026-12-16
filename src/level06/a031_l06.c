#include "a031_l06_source.h"

static void a031_l06(void) {
    REQUIRE(sign_and_verify(OQS_SIG_new(a031_l06_source())));
}
