// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80033818
// 地址：0x80033818
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033818(void)

{
  byte bVar1;
  byte bVar2;
  int in_t8;
  code *UNRECOVERED_JUMPTABLE;

  if (in_t8 == 0) {
    bVar2 = 0xff;
    if ((DAT_80204a70 & 1) == 0) {
      _DAT_80207dd8 = *_DAT_8003e914 & 0x7fff;
      if ((*_DAT_8003e914 & 0x10) == 0) {
        bVar1 = 0xfc;
        bVar2 = *_DAT_8003e67c;
      }
      else {
        bVar1 = *_DAT_8003e67c | 3;
      }
      *_DAT_8003e67c = bVar1 & bVar2;
    }
    else {
      DAT_80204a91 = 0;
      bVar2 = DAT_80204a8c & 0x10;
      if ((DAT_80204a8c & 0x10) == 0) {
        DAT_80204a8c = DAT_80204a8c | 0x80;
        bVar1 = DAT_80204a70 & 4;
        if ((DAT_80204a70 & 4) == 0) {
          if (DAT_80204a93 != 0) {
            *_DAT_8003e92c = _DAT_80207dbc;
            DAT_80204a93 = bVar1;
          }
        }
        else if (DAT_80204aa1 < DAT_80207dc4) {
          DAT_80204aa1 = DAT_80204aa1 + 1;
          *_DAT_8003e92c = _DAT_80207dbc;
        }
        else {
          *_DAT_8003e92c = _DAT_80207dc0;
          DAT_80204aa1 = bVar2;
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80033986. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
