// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int key;
    unsigned int val;
} Entry;

typedef struct {
    char pad[0x3828];
    Entry ent[0x32];
} Unk;


int fn_802330D4(char *this, unsigned int a, unsigned int b, volatile unsigned char c)
{
    int i;
    int j;

    for (i = 0; i < 0x32; i++) {
        if (*(unsigned int *)(this + i * 8 + 0x3828) != 0)
            continue;
        if (c)
            break;
        j = 0;
        if (a == *(unsigned int *)(this + j * 8 + 0x3828) ||
            a == *(unsigned int *)(this + (j + 1) * 8 + 0x3828))
            return 0;
        *(unsigned int *)(this + i * 8 + 0x3828) = a;
        *(unsigned int *)(this + i * 8 + 0x382c) = b;
        return 1;
    }
    return 0;
}
