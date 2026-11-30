// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B3650(void* self, float x, float y)
{
    *(float*)((char*)self + 0x00) = x;
    *(float*)((char*)self + 0x04) = y;
}

void fn_801B365C(unsigned int *object, unsigned int value) {
    object[4] = value;
}

void fn_801B3664(char *obj, int v) {
    *(int *)(obj + 8) = v;
    *(int *)(obj + 0xc) = 1;
}

#pragma global_optimizer off
void fn_801B3674(char *obj, int k, float a, float b) {
    switch (k) {
    case 7:
        k = (int)(obj + 0x14);
        break;
    case 8:
        k = (int)(obj + 0x48);
        break;
    case 9:
        *(float *)(obj + 0x14) = a;
        k = (int)(obj + 0x48);
        *(float *)(obj + 0x18) = b;
        break;
    }
    *(float *)(k + 0) = a;
    *(float *)(k + 4) = b;
}
void fn_801B36C0(char *obj, int k, float a, float b) {
    switch (k) {
    case 7:
        k = (int)(obj + 0x14);
        break;
    case 8:
        k = (int)(obj + 0x48);
        break;
    case 9:
        *(float *)(obj + 0x1c) = a;
        k = (int)(obj + 0x48);
        *(float *)(obj + 0x20) = b;
        break;
    }
    *(float *)(k + 8) = a;
    *(float *)(k + 0xc) = b;
}

void fn_801B370C(char *obj, int k, float a, float b, float c) {
    switch (k) {
    case 7:
        k = (int)(obj + 0x14);
        break;
    case 8:
        k = (int)(obj + 0x48);
        break;
    case 9:
        *(float *)(obj + 0x24) = a;
        k = (int)(obj + 0x48);
        *(float *)(obj + 0x28) = b;
        *(float *)(obj + 0x2c) = c;
        break;
    }
    *(float *)(k + 0x10) = a;
    *(float *)(k + 0x14) = b;
    *(float *)(k + 0x18) = c;
}
#pragma global_optimizer reset
