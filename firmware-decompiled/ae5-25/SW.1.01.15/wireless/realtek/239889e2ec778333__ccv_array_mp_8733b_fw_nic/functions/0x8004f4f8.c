// 功能：功能未能确认。
// 名称：FUN_8004f4f8
// 地址：0x8004f4f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8004f50e) */

void FUN_8004f4f8(int param_1)

{
  *(char *)(param_1 + DAT_80201b28) = (char)((uint)DAT_80206bb8 % 0x3f << 2);
  DAT_80206bb8 = DAT_80206bb8 + 1;
  return;
}
