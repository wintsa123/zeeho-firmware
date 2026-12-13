// 功能：功能未能确认；可见将 0 写入 *DAT_80201800 的操作。
// 名称：FUN_80044444
// 地址：0x80044444
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80044444(undefined1 param_1)

{
  byte bVar1;
  int iVar2;

  if ((DAT_80206dac & 4) != 0) {
    *DAT_80201800 = 0;
  }
  iVar2 = FUN_8004b258(param_1,2);
  **(undefined4 **)(iVar2 + 0x17fc) = 4;
  bVar1 = (*DAT_80200248)(0x158,0,DAT_802051d8 >> 1);
  DAT_80206dac = bVar1 | 4;
                    /* WARNING: Treating indirect jump as return */
  return;
}
