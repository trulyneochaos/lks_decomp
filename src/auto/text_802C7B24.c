// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802C7B24(unsigned char* p) {
    p[0x42] = 0;
}

void fn_802C7B30(char *self, unsigned char v)
{
    *(unsigned char *)(self + 4) = v;
}

void fn_802C7B38(unsigned char* p, unsigned char v) {
    p[5] = v;
}

void fn_802C7B40(unsigned char* p, unsigned char v) {
    p[6] = v;
}

void fn_802C7B48(unsigned char* p, unsigned char v) {
    p[8] = v;
}

unsigned char fn_802C7B50(unsigned char* p) {
    return p[8];
}

void fn_802C7C50(char *self, char v)
{
    self[0x40] = v;
}

void *memset(void *, int, unsigned int);
void fn_802C7C58(char *self, char v) { self[0x41] = v; }

void fn_802C7C60(unsigned char* p, unsigned char v) {
    p[0x42] = v;
}

void fn_802C7C68(char *self, unsigned char v) { *(unsigned char *)(self + 0x43) = v; }

void fn_802C7C70(char* p) {
    p[0x44] = 1;
}

void fn_802C7C7C(char *self) { self[0x44] = 0; }

void fn_802C7C88(char *self) { self[0x45] = 1; }

void fn_802C7C94(char *self)
{
    self[0x45] = 0;
    memset(self + 0x68, '\0', 32);
    return;
}

