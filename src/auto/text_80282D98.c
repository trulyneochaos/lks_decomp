// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int Create__Q44nw4r3snd6detail10PlayerHeapFPvUl(int p, int a, int n) {
    unsigned int s = (a + 0x1fU) & 0xffffffe0;
    unsigned int e = n + a;
    if (s > e) return 0;
    *(unsigned int *)(p + 0xc) = s;
    *(unsigned int *)(p + 0x10) = e;
    *(unsigned int *)(p + 0x14) = s;
    return 1;
}
