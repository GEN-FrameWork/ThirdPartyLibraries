/*------------------------------------------------------------------------*/
/* Default FatFs timestamp. Platforms with an RTC can replace this file.  */
/*------------------------------------------------------------------------*/

#include "ff.h"

#if FF_FS_READONLY == 0 && FF_FS_NORTC == 0

DWORD get_fattime(void)
{
  /* Packed FAT date/time: 2022-01-01 00:00:00 */
  return ((DWORD)(2022 - 1980) << 25)
       | ((DWORD)1 << 21)
       | ((DWORD)1 << 16);
}

#endif
