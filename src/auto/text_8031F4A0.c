#pragma global_optimizer off

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int SetScnObjOption__Q34nw4r3g3d6ScnObjFUlUl(int self, int msg, int value);
int GetScnObjOption__Q34nw4r3g3d6ScnObjCFUlPUl(int self, int msg, unsigned int *out);

int SetScnObjOption__Q34nw4r3g3d7ScnLeafFUlUl(int self, int msg, int value, int cls)
{
    switch (msg) {
    case 0x10001:
        if (value != 0) {
            *(unsigned int *)(self + 0xcc) |= 0x60;
        } else {
            *(unsigned int *)(self + 0xcc) &= ~0x60;
        }
        break;
    default:
        return SetScnObjOption__Q34nw4r3g3d6ScnObjFUlUl(self, msg, value);
    }
    return 1;
}

int GetScnObjOption__Q34nw4r3g3d7ScnLeafCFUlPUl(int self, int msg, unsigned int *out, int cls)
{
    if (out == 0) {
        return 0;
    }
    switch (msg) {
    case 0x10001:
        *out = (*(unsigned int *)(self + 0xcc) & 0x60) != 0;
        break;
    default:
        return GetScnObjOption__Q34nw4r3g3d6ScnObjCFUlPUl(self, msg, out);
    }
    return 1;
}

