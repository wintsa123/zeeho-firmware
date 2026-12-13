// 功能：功能未能确认；可见将 0x2000 写入 DAT_c08197e0 的操作。
// 名称：files_maxfiles_init
// 地址：0xc07e7a80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void files_maxfiles_init(void)

{
  uint uVar1;
  uint uVar2;

  uVar2 = DAT_c08008e4 - 1;
  uVar1 = (uint)((DAT_c08008e4 - _DAT_c0842418) * 3) >> 1;
  if (uVar1 <= uVar2) {
    uVar2 = uVar1;
  }
  DAT_c08197e0 = ((DAT_c08008e4 - uVar2) * 4) / 10;
  if (DAT_c08197e0 < 0x2000) {
    DAT_c08197e0 = 0x2000;
  }
  return;
}
