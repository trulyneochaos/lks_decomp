// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80121D64(int a, int i) { return a + i * 0x28 + 0x328; }

int fn_80121D74(char *self) { return *(int *)(self + 0x37c); }

void fn_80121D7C(char *self, int v)
{
    *(int *)(self + 0x37c) = v;
}

int fn_80121D84(int a) { return *(char *)(a + 0x384); }

void fn_80121D90(int a, char b) { *(char *)(a + 0x384) = b; }

void fn_80121D98(int a, char b) { *(char *)(a + 0x682) = b; }

unsigned char fn_80121DA0(char *self) { return *(unsigned char *)(self + 0x682); }

void fn_80121DA8(char *self, unsigned char v) { *(unsigned char *)(self + 0x683) = v; }

unsigned char fn_80121DB0(char *self) { return *(unsigned char *)(self + 0x683); }

