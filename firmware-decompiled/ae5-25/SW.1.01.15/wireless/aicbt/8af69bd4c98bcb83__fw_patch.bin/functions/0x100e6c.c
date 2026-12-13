// 功能：功能未能确认。
// 名称：FUN_00100e6c
// 地址：0x100e6c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100e6c(uint param_1,uint param_2,uint param_3)

{
  _DAT_40620544 = (param_3 & 0x7fff) << 0x10 | param_2 & 0x7fff;
  _DAT_40620528 = (param_1 & 7) << 0x18 | _DAT_40620528 & 0x38ffffff;
  return;
}
