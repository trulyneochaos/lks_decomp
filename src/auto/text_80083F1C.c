// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char b0; unsigned char pad; short s2; short s4; short s6; short s8; unsigned char b10; char pad2[13]; void *p18; } T83F;

extern char lbl_804985E8[];
extern char lbl_804D9570[];
extern char lbl_804D9560[];
void fn_800825B8(void *p, int b);
void __register_global_object(void* obj, void* dtor, void* lbl);
void fn_80083F1C(void)
{
  T83F *p;
  ((T83F *) lbl_804D9570)->s2 = 100;
  ((T83F *) lbl_804D9570)->s4 = 1000;
  ((T83F *) lbl_804D9570)->s6 = 1000;
  ((T83F *) lbl_804D9570)->s8 = 3000;
  ((T83F *) lbl_804D9570)->b10 = 16;
  ((T83F *) lbl_804D9570)->p18 = lbl_804985E8;
  lbl_804D9570[0] = 0;
  __register_global_object(lbl_804D9570, fn_800825B8, lbl_804D9560);
}
