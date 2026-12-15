// 功能：检查模式小于 2、外围高位和多个状态位，再根据 0x40044094 的位 2 与位 1 合成布尔结果。
// 名称：FUN_001016d8
// 地址：0x1016d8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001016d8(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (DAT_0010df08 < 2) {
    iVar1 = FUN_0010168c();
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_001016bc();
      if ((iVar1 == 0) && (-1 < _DAT_40044098)) {
        iVar1 = FUN_00101698();
        uVar2 = 0;
        if (iVar1 == 0) goto LAB_001016e4;
      }
      uVar2 = FUN_0010166c();
      uVar2 = (uVar2 ^ 1) & 0xff;
    }
  }
LAB_001016e4:
  return uVar2 & 1;
}
