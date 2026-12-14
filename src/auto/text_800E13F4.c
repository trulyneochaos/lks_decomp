// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
  float x, y, z;
} V3;

typedef struct
{
  float f0, f1, f2, f3, f4, f5;
} V6;

typedef struct
{
  char pad[0x19c];
  void *arg;
  char pad2[0xac];
  unsigned char flag;
} Obj;

extern float lbl_80559DAC;

int fn_8007E818(void *, V3 *, void *);
void fn_8007E914(void *, V3 *, void *);
void fn_8007EFE8(void *, void *);
void fn_8007F12C(void *, void *);
