// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80079254(unsigned char *);
extern int fn_80079268(unsigned char *, int);
extern void fn_8042C3B4(unsigned int);

int fn_80079C30(unsigned char *self, unsigned int index) {
    if (index > 3) {
        return 0;
    }
    return (self + index * 0x204)[4] != 0;
}

int fn_80079C5C(unsigned char *self, unsigned int index) {
    if (index > 3) {
        return 0;
    }
    return fn_80079254(self + index * 0x204 + 4);
}

void fn_80079C80(void *self, unsigned int index) {
    if (index <= 3) {
        fn_8042C3B4(index);
    }
}

extern void fn_8042C398(unsigned int);
void fn_80079C94(void *self, unsigned int index) {
    if (index <= 3) {
        fn_8042C398(index);
    }
}

void fn_80079CA8(unsigned char *self, int index) {
    if (index < 0) {
        return;
    }
    if (index > 3) {
        return;
    }
    (self + index * 0x204)[4] = 1;
}

int fn_80079CD0(unsigned char *self, unsigned int index, int button) {
    if (index > 3) {
        return 0;
    }
    return fn_80079268(self + index * 0x204 + 4, button);
}

extern int fn_80079358(unsigned char *, int);
int fn_80079CF8(unsigned char *self, unsigned int index, int button) {
    if (index > 3) {
        return 0;
    }
    return fn_80079358(self + index * 0x204 + 4, button);
}

extern int fn_80079448(unsigned char *, int);
int fn_80079D20(unsigned char *self, unsigned int index, int button) {
    if (index > 3) {
        return 0;
    }
    return fn_80079448(self + index * 0x204 + 4, button);
}

int fn_80079D48(unsigned char *self, unsigned int index, unsigned int entry) {
    unsigned char *record;
    unsigned char flags;

    if (index > 3) {
        return 0;
    }
    if (entry >= 17) {
        return 0;
    }
    record = self + (index * 0x55 + entry * 5);
    flags = record[0x818];
    if (flags & 0x80) {
        if (flags & 1) {
            return 1;
        }
    } else if (record[0x814] != 0 && record[0x815] == 0) {
        return 1;
    }
    return 0;
}

void fn_80079DC0(unsigned char *self, unsigned int index, unsigned int entry, unsigned char first, unsigned char second)
{
  unsigned char *record;
  if (index > 3)
  {
    return;
  }
  if (entry >= 17)
  {
    return;
  }
  ;
  ((self + (index * 0x55)) + (entry * 5))[0x816] = first;
  ((self + (index * 0x55)) + (entry * 5))[0x817] = second;
}

#pragma push
#pragma peephole off
#pragma optimization_level 1
int fn_80079DF0(unsigned char *self, int index, void *state) {
    extern int fn_80079598(unsigned char *, void *);
    int valid = index >= 0 && index <= 3;
    if (!valid) {
        return 0;
    }
    return fn_80079598(self + index * 0x204 + 4, state);
}
#pragma pop
float fn_80079E34(unsigned char *self, unsigned int index) {
    extern float fn_80079538(unsigned char *);

    if (index > 3) {
        return 0.0f;
    }
    return fn_80079538(self + index * 0x204 + 4);
}

extern float fn_80079568(unsigned char *);
float fn_80079E58(unsigned char *self, unsigned int index) {
    extern float fn_80079568(unsigned char *);

    if (index > 3) {
        return 0.0f;
    }
    return fn_80079568(self + index * 0x204 + 4);
}

#pragma push
#pragma opt_strength_reduction off
void fn_80079E7C(void *self, int index, void *callback) {
    extern void *WPADSetConnectCallback(int, void *);
    int valid = ((unsigned int)index & 0x80000000u) == 0 && index <= 3;
    if (!valid) {
        return;
    }
    WPADSetConnectCallback(index, callback);
}
#pragma pop
extern int fn_80079598(unsigned char *, void *);
extern float fn_80079538(unsigned char *);
extern void *WPADSetConnectCallback(int, void *);
void fn_80079EB0(unsigned char *self) {
    self[0] = 1;
}

