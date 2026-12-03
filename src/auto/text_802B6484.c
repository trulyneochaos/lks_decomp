// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D7F0;
int fn_802B657C(void *p, float a, float b);
unsigned int fn_802B6484(unsigned int param_1, char *param_2, char *param_3, char *param_4)

{
  if (*(unsigned short *)(param_3 + 2) == 1) {
    if (((*(unsigned short *)(param_2 + 0x5c) == *(unsigned short *)(param_4 + 0x48)) &&
        (*(unsigned short *)(param_2 + 0x5e) == *(unsigned short *)(param_4 + 0x4a))) &&
       (*(unsigned short *)(param_2 + 0x60) == *(unsigned short *)(param_4 + 0x4c))) {
      return 0;
    }
    if (((*(unsigned short *)(param_2 + 0x5c) == *(unsigned short *)(param_4 + 0x5c)) &&
        (*(unsigned short *)(param_2 + 0x5e) == *(unsigned short *)(param_4 + 0x5e))) &&
       (*(unsigned short *)(param_2 + 0x60) == *(unsigned short *)(param_4 + 0x60))) {
      return 0;
    }
  }
  else {
    if (((*(unsigned short *)(param_2 + 0x48) == *(unsigned short *)(param_4 + 0x48)) &&
        (*(unsigned short *)(param_2 + 0x4a) == *(unsigned short *)(param_4 + 0x4a))) &&
       (*(unsigned short *)(param_2 + 0x4c) == *(unsigned short *)(param_4 + 0x4c))) {
      return 0;
    }
    if (((*(unsigned short *)(param_2 + 0x48) == *(unsigned short *)(param_4 + 0x5c)) &&
        (*(unsigned short *)(param_2 + 0x4a) == *(unsigned short *)(param_4 + 0x5e))) &&
       (*(unsigned short *)(param_2 + 0x4c) == *(unsigned short *)(param_4 + 0x60))) {
      return 0;
    }
  }
  return 1;
}

int fn_802B6570(void *p) {
    return fn_802B657C(p, lbl_8055D7F0, lbl_8055D7F0);
}
