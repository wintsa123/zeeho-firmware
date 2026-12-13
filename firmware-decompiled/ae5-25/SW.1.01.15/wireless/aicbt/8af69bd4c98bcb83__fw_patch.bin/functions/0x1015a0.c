// 功能：功能未能确认；可见返回表达式 uVar2 & 1。
// 名称：FUN_001015a0
// 地址：0x1015a0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001015a0(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (DAT_0010bd98 < 2) {
    iVar1 = FUN_00101554();
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_00101584();
      if ((iVar1 == 0) && (-1 < _DAT_40044098)) {
        iVar1 = FUN_00101560();
        uVar2 = 0;
        if (iVar1 == 0) goto LAB_001015ac;
      }
      uVar2 = FUN_00101534();
      uVar2 = (uVar2 ^ 1) & 0xff;
    }
  }
LAB_001015ac:
  return uVar2 & 1;
}
