// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802E672C(void* self, void* arg, void* context);
extern void fn_802E7730(void* self, void* arg, void* context);
unsigned char fn_802E8044(char *p) { return *(unsigned char *)(p + 0x3b); }

unsigned char fn_802E804C(char *p) { return *(unsigned char *)(p + 0x3a); }

void fn_802E8054(void) {}

void fn_802E8058(void* self, void* arg, void* context) {
    fn_802E7730((char*)self - 0x7c, arg, context);
}

void fn_802E8060(void* self, void* arg, void* context) {
    fn_802E672C((char*)self - 0x7c, arg, context);
}

int fn_802E8068(int *p) {
    p[1] = 0;
    p[2] = 0;
    p[0] = 0;
    return 1;
}

