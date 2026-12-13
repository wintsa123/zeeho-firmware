// 功能：功能未能确认；可见对 _DAT_40044094 执行掩码为 0xfffffff7 的按位与操作。
// 名称：FUN_00101744
// 地址：0x101744
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101744(int param_1)

{
  if (param_1 == 0) {
    _DAT_40044094 = _DAT_40044094 & 0xfffffff7;
  }
  else {
    _DAT_40044094 = _DAT_40044094 | 8;
  }
  return;
}
