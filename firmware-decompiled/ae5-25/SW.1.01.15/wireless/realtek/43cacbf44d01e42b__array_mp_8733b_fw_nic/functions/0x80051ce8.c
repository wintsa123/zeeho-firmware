// 功能：功能未能确认。
// 名称：FUN_80051ce8
// 地址：0x80051ce8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_80051ce8(uint param_1,undefined4 param_2,byte *param_3)

{
  if (((&DAT_80207607)[(param_1 & 0xff) * 0x30] & 3) < *param_3) {
    *param_3 = (&DAT_80207607)[(param_1 & 0xff) * 0x30] & 3;
  }
  return 0;
}
