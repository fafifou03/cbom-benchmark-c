#include "support.h"
#include "extra/ct01.c"
#include "extra/ct02.c"
#include "extra/ct03.c"
#include "extra/ct04.c"
#include "extra/ct05.c"
#include "extra/ct06.c"
#include "extra/ct07.c"
#include "extra/ct08.c"
#include "extra/ct09.c"
#include "extra/ct10.c"
#include "extra/ct11.c"
#include "extra/ct12.c"
#include "extra/ct13.c"
#include "extra/ct14.c"
#include "extra/ct15.c"
#include "extra/ct16.c"
#include "extra/ct17.c"
#include "extra/ct18.c"

struct Entry {
    const char* id;
    void (*run)(void);
};
static const struct Entry suite[] = {
    {"CT01", ct01}, {"CT02", ct02}, {"CT03", ct03}, {"CT04", ct04}, {"CT05", ct05}, {"CT06", ct06},
    {"CT07", ct07}, {"CT08", ct08}, {"CT09", ct09}, {"CT10", ct10}, {"CT11", ct11}, {"CT12", ct12},
    {"CT13", ct13}, {"CT14", ct14}, {"CT15", ct15}, {"CT16", ct16}, {"CT17", ct17}, {"CT18", ct18},
};

int main(int argc, char** argv) {
    if (argc > 2) return 2;
    start();
    int found = 0;
    for (size_t i = 0; i < sizeof suite / sizeof suite[0]; ++i) {
        if (argc == 2 && strcmp(argv[1], suite[i].id)) continue;
        suite[i].run();
        printf("PASS %s\n", suite[i].id);
        fflush(stdout);
        found = 1;
    }
    if (!found) fprintf(stderr, "Unknown case ID\n");
    return found ? 0 : 2;
}
