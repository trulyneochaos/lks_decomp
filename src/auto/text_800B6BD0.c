// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct T800B6BD0 {
    short key;
    short unk2;
    signed char sub;
} T800B6BD0;

int fn_800B6BD0(char *a, char *b)
{
  if (((*((short *) a)) > 0) && ((*((short *) b)) > 0))
  {
 do { return -1; } while (0);
  }
  if (((*((short *) a)) < 0) && ((*((short *) b)) < 0))
  {
    return 1;
  }
  if (((signed char *) a)[4] > ((signed char *) b)[4])
  {
    return -1;
 } dummy_label_584445: ; return ((signed char *) a)[4] < ((signed char *) b)[4];
}
