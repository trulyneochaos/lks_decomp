// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int fn_8014994C(void* p) {
    return *(int*)((char*)p + 0x44);
}

int fn_80149954(void* p, short arg) {
    if (*(short*)((char*)p + 0x38) != lbl_8055AA38) {
        return 0;
    }
    *(short*)((char*)p + 0x38) = arg;
    return 1;
}

short fn_80149978(void* p, int i) {
    if (*(int*)((char*)p + 0x44) == 0) {
        return lbl_8055AA38;
    }
    if (i) {
        return lbl_8055AA38;
    }
    return *(short*)((char*)p + 0x38 + i * 2);
}

int fn_801499AC(void* p, int arg) {
    int i;
    if (arg == lbl_8055AA38) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        if (arg == *(short*)((char*)p + 0x38 + i * 2)) {
            return 1;
        }
    }
    return 0;
}

#pragma optimize_for_size on
int fn_801499F4(void* p) {
    int i;
    if (*(int*)((char*)p + 0x44) != 1) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        if (lbl_8055AA38 != *(short*)((char*)p + 0x38 + i * 2)) {
            return 1;
        }
    }
    return 0;
}
#pragma optimize_for_size on
void fn_80149A40(void* p) {
    int i;
    short v = lbl_8055AA38;
    for (i = 0; i < 4; i++) {
        *(short*)((char*)p + 0x38 + i * 2) = v;
    }
    *(int*)((char*)p + 0x40) = 0;
}
#pragma optimize_for_size reset
int fn_80149A6C(void* p) {
    return *(int*)((char*)p + 0x4c);
}

short fn_80149A74(void* p) {
    return *(short*)((char*)p + 0x50);
}

short fn_80149A7C(void* p) {
    return *(int*)((char*)p + 0x58);
}

#pragma global_optimizer off
void fn_80149A88(void *p)
{
  int v = lbl_8055AA38;
  void **new_var;
  char *new_var2;
  int new_var3;
  if (1)
  {
  }
  new_var = &p;
  new_var3 = -1;
  new_var2 = (char *) (*new_var);
  *((int *) (new_var2 + 0x54)) = new_var3;
  *((int *) (new_var2 + 0x58)) = v;
}
#pragma global_optimizer reset
