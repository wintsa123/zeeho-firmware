// 功能：功能未能确认。
// 名称：FUN_8010290c
// 地址：0x8010290c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010290c(void)

{
  char cVar1;

  cVar1 = '\0';
  do {
    *_DAT_800371f8 = &DAT_8003290d;
    if (cVar1 == '\n') {
      cVar1 = (*DAT_802077f4)(_DAT_80208914,0xffffffff);
    }
    cVar1 = cVar1 + '\x01';
    *_DAT_800371f8 = &DAT_8003290e;
  } while( true );
}
