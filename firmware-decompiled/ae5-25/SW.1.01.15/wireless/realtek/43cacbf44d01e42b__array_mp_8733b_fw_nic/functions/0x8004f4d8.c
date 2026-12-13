// 功能：功能未能确认。
// 名称：FUN_8004f4d8
// 地址：0x8004f4d8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8004f4ee) */

void FUN_8004f4d8(int param_1)

{
  *(char *)(param_1 + DAT_80201b20) = (char)((uint)DAT_80206ba0 % 0x3f << 2);
  DAT_80206ba0 = DAT_80206ba0 + 1;
  return;
}
