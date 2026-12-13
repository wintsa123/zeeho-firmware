// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_80104cd4
// 地址：0x80104cd4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104cd4(undefined4 param_1,int param_2)

{
  byte in_v0;

  if (param_2 != 0) {
    *_DAT_8003e440 = (*_DAT_8003e440 & in_v0 ^ 0x80) & in_v0;
  }
  return;
}
