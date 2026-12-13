// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int GetScnObjOption__Q34nw4r3g3d6ScnObjCFUlPUl(char *self, unsigned int index, int *out)
{
  int new_var;
  if (out == 0)
  {
    return 0;
  }
  switch (index)
  {
    ;
    *out = 0;
    case 0:
      break;

    case 1:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 4) & 1;
      break;

    case 2:
      *out = (*((unsigned int *) (self + 0xcc))) & 1;
      break;

    case 3:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 1) & 1;
      break;

    case 4:
      *out = ((*((unsigned int *) (self + 0xcc))) >> ((short) 2)) & 1;
      break;

    case 5:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 3) & 1;
      break;

    case 6:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 5) & 1;
      break;

    case 7:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 6) & 1;
      break;

    case 8:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 7) & 1;
      break;

    case 9:
      *out = ((*((unsigned int *) (self + 0xcc))) >> 28) & 1;
      break;

    default:
      return 0;

  }

  return 1;
}
