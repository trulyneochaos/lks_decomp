// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *names[4]; } TypeNames;

extern const TypeNames lbl_80473548;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040, lbl_80473558[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, int);
extern void *fn_800B3CE4(void *, int);
extern char *fn_8011FB3C(void *);
extern unsigned char fn_80115474(void *);
extern void *fn_802D6990(void);
extern unsigned char fn_802D6F74(void *, unsigned int, unsigned int);
int fn_801ED49C(int *args, int count)
{
  char buf1[64];
  char buf2[64];
  int index;
  int valid;
  void *obj;
  int result;
  unsigned char value;

  if (count != 3) {
    return 0;
  }
  if (args[0] == 0) {
    index = args[1];
  } else {
    TypeNames types = lbl_80473548;
    sprintf(buf1, lbl_8049D6D8, types.names[args[0]]);
    if (lbl_805575D8) {
      lbl_805575D8(lbl_805575DC, buf1);
    }
    OSReport(lbl_8049D6C8, buf1);
    OSReport(lbl_80555040);
    index = 0;
  }
  if (!fn_800B4654(fn_800AEE70(), index)) {
    OSReport(lbl_80473558 + 0x20, index);
    return 0;
  }
  obj = fn_8011FB3C(0);
  if (args[2] == 0) {
    index = args[3];
  } else {
    TypeNames types = lbl_80473548;
    sprintf(buf2, lbl_8049D6D8, types.names[args[2]]);
    if (lbl_805575D8) {
      lbl_805575D8(lbl_805575DC, buf2);
    }
    OSReport(lbl_8049D6C8, buf2);
    OSReport(lbl_80555040);
    index = 0;
  }
  if (!fn_800B3CE4(fn_800AEE70(), index)) {
    OSReport(lbl_80473558 + 0x3b, index);
    return 0;
  }
  value = fn_80115474(obj);
  result = fn_802D6F74(fn_802D6990(), (unsigned int)obj, value);
  valid = 0;
  if (args[4] == 3) {
    if (args[5] != 0) {
      valid = 1;
    }
  }
  if (valid) {
    if (*(int *)args[5] == 0) {
      ((int *)args[5])[1] = result;
    }
  }
  return 1;
}
