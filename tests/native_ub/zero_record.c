#include <assert.h>
#include <string.h>
#include "src/auto/text_80181CAC.c"

int main(void) {
    unsigned char guarded[14];
    memset(guarded, 0xa5, sizeof guarded);
    assert(fn_80181CAC(guarded + 1) == guarded + 1);
    assert(guarded[0] == 0xa5 && guarded[13] == 0xa5);
    for (int i = 1; i <= 12; ++i) assert(guarded[i] == 0);
    return 0;
}
