// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802D4F30(char *p, int v) {
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x164) = 1;
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x168) = v;
    *(char *)(p + *(int *)(p + 0x464) * 0x18 + 0x16c) = 0x30;
    *(char *)(p + *(int *)(p + 0x464) * 0x18 + 0x16d) = 0;
    *(int *)(p + 0x464) = *(int *)(p + 0x464) + 1;
}

void fn_802D4F8C(char *p, int v) {
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x164) = 2;
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x168) = v;
    *(int *)(p + 0x464) = *(int *)(p + 0x464) + 1;
}

void fn_802D4FC0(char *p, int v) {
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x164) = 3;
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x178) = v;
    *(int *)(p + 0x464) = *(int *)(p + 0x464) + 1;
}

void fn_802D4FF4(char *p, int v) {
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x164) = 4;
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x168) = v;
    *(char *)(p + *(int *)(p + 0x464) * 0x18 + 0x16c) = 0x30;
    *(int *)(p + 0x464) = *(int *)(p + 0x464) + 1;
}

void fn_802D503C(char *p, int v, char c) {
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x164) = 5;
    *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x168) = v;
    *(char *)(p + *(int *)(p + 0x464) * 0x18 + 0x16e) = c;
    *(int *)(p + 0x464) = *(int *)(p + 0x464) + 1;
}

void fn_802D5080(char *self, int a, int b)
{
    *(int *)(self + *(int *)(self + 0x464) * 0x18 + 0x164) = 6;
    *(int *)(self + *(int *)(self + 0x464) * 0x18 + 0x170) = a;
    *(int *)(self + *(int *)(self + 0x464) * 0x18 + 0x178) = b;
    *(int *)(self + 0x464) = *(int *)(self + 0x464) + 1;
}

void fn_802D50C4(char *self, int a, int b)
{
    *(int *)(self + *(int *)(self + 0x464) * 0x18 + 0x164) = 7;
    *(int *)(self + *(int *)(self + 0x464) * 0x18 + 0x174) = a;
    *(int *)(self + *(int *)(self + 0x464) * 0x18 + 0x178) = b;
    *(int *)(self + 0x464) = *(int *)(self + 0x464) + 1;
}

void fn_802D5108(char *p) { *(int *)(p + *(int *)(p + 0x464) * 0x18 + 0x164) = 8; *(int *)(p + 0x464) = *(int *)(p + 0x464) + 1; }
