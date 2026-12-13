// 功能：功能未能确认。
// 名称：FUN_801020cc
// 地址：0x801020cc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801020cc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int in_v1;

  *(byte *)(in_v1 + _DAT_80037228) =
       (byte)(1 << (param_3 & 0x1f)) | *(byte *)(in_v1 + _DAT_80037228);
  return;
}
