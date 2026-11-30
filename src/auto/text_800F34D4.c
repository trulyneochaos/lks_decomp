static void GXPosition3f32(const float x, const float y, const float z)
{
    *(volatile float *)0xCC008000 = (float)x;
    *(volatile float *)0xCC008000 = (float)y;
    *(volatile float *)0xCC008000 = (float)z;
    return;
}

static void GXCmd1u32(const unsigned int x)
{
    *(volatile unsigned int *)0xCC008000 = x;
    return;
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F34D4(void *p, float x, float y, float dx, float dy, float c)
{
    float v[4];

    v[0] = x;
    v[1] = y;
    v[2] = x + dx;
    v[3] = y + dy;
    *(volatile float *)0xCC008000 = v[0];
    *(volatile float *)0xCC008000 = v[1];
    *(volatile float *)0xCC008000 = c;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)((char *)p + 4);
    *(volatile float *)0xCC008000 = v[2];
    *(volatile float *)0xCC008000 = v[1];
    *(volatile float *)0xCC008000 = c;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)((char *)p + 4);
    *(volatile float *)0xCC008000 = v[2];
    *(volatile float *)0xCC008000 = v[3];
    *(volatile float *)0xCC008000 = c;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)((char *)p + 4);
    *(volatile float *)0xCC008000 = v[0];
    *(volatile float *)0xCC008000 = v[3];
    *(volatile float *)0xCC008000 = c;
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)((char *)p + 4);
}
