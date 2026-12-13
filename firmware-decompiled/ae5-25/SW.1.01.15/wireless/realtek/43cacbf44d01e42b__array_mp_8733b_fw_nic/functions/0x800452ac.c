// 功能：功能未能确认。
// 名称：FUN_800452ac
// 地址：0x800452ac
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800452ac(int param_1,undefined4 param_2)

{
  *(char *)(param_1 + DAT_80201814) = (char)param_2;
  *(char *)(param_1 + DAT_80201818) = (char)((uint)param_2 >> 8);
  return;
}
