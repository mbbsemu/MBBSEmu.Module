#ifndef __BTRIEVE_H_
#define __BTRIEVE_H_

void initBtrieveSubModule();

// On-disk record layout must match MBBSEMU.BCR: 74 bytes, byte packed, with a
// 16-bit version field (int was 16 bits under the original Borland/Phar Lap
// build). Keep this layout so existing MBBSEMU.DAT/.VIR files stay compatible.
#pragma pack(push, 1)
typedef struct {
  unsigned short version;
  char userid[32];
  long lvalue;
  char svalue[32];
  long autovalue;
} DBRECORD, *LPDBRECORD;
#pragma pack(pop)

typedef char DBRECORD_size_must_be_74[(sizeof(DBRECORD) == 74) ? 1 : -1];

#endif
