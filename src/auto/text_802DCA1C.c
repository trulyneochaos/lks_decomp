// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_8012EDDC(void);
#pragma opt_common_subs off

static unsigned int roll(unsigned int n)
{
    return fn_8012EDDC() % n;
}

void fn_802DCA1C(unsigned char *self, unsigned char *p)
{
    unsigned int n;
    unsigned int v;
    float f;

    *(float *)(p + 0x34) = 0.0f;
    n = 1000;

    v = fn_8012EDDC() % n;
    if (n) {}
    f = 0.001f * (float)v;
    *(float *)(p + 0x04) = 3.14159f * (2.0f * f);

    v = fn_8012EDDC() % n;
    f = 0.001f * (float)v;
    *(float *)(p + 0x08) = 3.14159f * (0.1f * (0.5f + f));

    v = fn_8012EDDC() % n;
    f = 0.001f * (float)v;
    *(float *)(p + 0x0c) = 10.0f * f;

    v = fn_8012EDDC() % n;
    f = 0.001f * (float)v;
    *(float *)(p + 0x10) = 0.5f + f;

    v = fn_8012EDDC() % n;
    f = 0.001f * (float)v;
    *(float *)(p + 0x14) = 3.14159f * (2.0f * f);

    v = fn_8012EDDC() % n;
    f = 0.001f * (float)v;
    *(float *)(p + 0x18) = 3.14159f * (2.0f * f);
}
