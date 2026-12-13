// 功能：功能未能确认。
// 名称：FUN_801020f8
// 地址：0x801020f8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_801020f8(byte *param_1,undefined4 param_2,uint param_3)

{
  int in_v0;
  undefined4 in_v1;

  *param_1 = (byte)(in_v0 << (param_3 & 0x1f)) | (byte)((uint)in_v1 >> 8);
  return;
}
