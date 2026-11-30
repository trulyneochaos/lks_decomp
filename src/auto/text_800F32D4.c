// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Quad4f {
    float x;
    float y;
    float z;
    float w;
};

void fn_800F32D4(void *p, float x, float y, float z, float w)
{
    float v[4];

    v[0] = x;
    v[1] = y;
    v[2] = x + z;
    v[3] = y + w;
    *(volatile float *)0xCC008000 = v[0];
    *(volatile float *)0xCC008000 = v[1];
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)((char *)p + 4);
    *(volatile float *)0xCC008000 = v[2];
    *(volatile float *)0xCC008000 = v[1];
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)((char *)p + 4);
    *(volatile float *)0xCC008000 = v[2];
    *(volatile float *)0xCC008000 = v[3];
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)((char *)p + 4);
    *(volatile float *)0xCC008000 = v[0];
    *(volatile float *)0xCC008000 = v[3];
    *(volatile unsigned int *)0xCC008000 = *(unsigned int *)((char *)p + 4);
}
