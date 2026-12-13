// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x6a44 处的操作。
// 名称：FUN_800578f8
// 地址：0x800578f8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800578f8(byte param_1,undefined1 param_2,uint param_3)

{
  int iVar1;

  iVar1 = (*DAT_802005cc)(param_1,param_2,param_3 & 0xff);
  *(byte *)(iVar1 + 0x6a44) = param_1;
  *(uint *)(iVar1 + 0x6a3c) = param_3 & 0xff;
  *(uint *)(iVar1 + 0x6a40) = (uint)(0xe < param_1);
  FUN_80046654(param_1);
  FUN_80055ea4(0x80207218,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
