#include <assert.h>
#include <stddef.h>
#include <string.h>
#include "src/auto/text_80181FDC.c"

struct Fixture {
    unsigned char prefix[0x89c];
    S80181FDC records[32];
};
_Static_assert(sizeof(S80181FDC) == 12, "record width");
_Static_assert(offsetof(struct Fixture, records) == 0x89c, "fixture alignment");

int main(void) {
    struct Fixture fixture = {0};
    S80181FDC out;
    for (unsigned i = 0; i < 32; ++i) {
        fixture.records[i] = (S80181FDC){(int)i, -(int)i, 1, 2, 3, 4};
        fn_80181FDC(&out, (unsigned char *)&fixture, i);
        assert(memcmp(&out, &fixture.records[i], sizeof out) == 0);
    }
    for (unsigned i = 32; i < 34; ++i) {
        S80181FDC zero = {0};
        memset(&out, 0xa5, sizeof out);
        fn_80181FDC(&out, NULL, i);
        assert(memcmp(&out, &zero, sizeof out) == 0);
    }
    return 0;
}
