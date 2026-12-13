// 功能：功能未能确认。
// 名称：FUN_8010215c
// 地址：0x8010215c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8010215c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte in_v0;
  uint in_v1;

  param_4 = param_4 + param_1 + 0x1c8;
  bVar1 = (byte)(1 << (param_3 & 0x1f));
  *(byte *)(param_4 + 0x42ef) = ~bVar1 & *(byte *)(param_4 + 0x42ef);
  if (((in_v1 & 0xff00) == 0x1000) || ((in_v1 & 0xff00) == 0)) {
    if (((in_v1 & 0xff00) == 0x1000) || ((in_v1 & 0xff00) == 0)) {
      bVar1 = *(byte *)(in_v1 + _DAT_8003e2e0);
    }
    else {
      bVar1 = *(byte *)(in_v1 + _DAT_8003e2e4);
    }
    *(byte *)(in_v1 + _DAT_8003e2e0) = (byte)(1 << (param_3 & 0x1f)) | bVar1;
  }
  else {
    *(byte *)(in_v1 + _DAT_8003e2e4) = (*(byte *)(in_v1 + _DAT_8003e2e4) | bVar1) & in_v0;
  }
  return 0xff;
}
