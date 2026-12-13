// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x6a5c 处的操作。
// 名称：FUN_80057918
// 地址：0x80057918
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057918(byte param_1,undefined1 param_2,uint param_3)

{
  int iVar1;

  iVar1 = (*DAT_802005cc)(param_1,param_2,param_3 & 0xff);
  *(byte *)(iVar1 + 0x6a5c) = param_1;
  *(uint *)(iVar1 + 0x6a54) = param_3 & 0xff;
  *(uint *)(iVar1 + 0x6a58) = (uint)(0xe < param_1);
  FUN_80046654(param_1);
  FUN_80055ec4(0x80207230,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
