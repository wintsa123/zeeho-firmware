// 功能：功能未能确认；可见将 param_2 写入 DAT_802043f4 的操作。
// 名称：FUN_80046d70
// 地址：0x80046d70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046d70(undefined4 param_1,undefined1 param_2,undefined4 param_3,short param_4)

{
  ushort uVar1;
  undefined4 unaff_retaddr;

  uVar1 = param_4 + 4U & 0xff;
  if (uVar1 < 0xd3) {
    DAT_802043f4 = param_2;
    _DAT_802043f6 = param_4;
  }
  else {
    DAT_802043f4 = 5;
    _DAT_802043f6 = 0;
    uVar1 = 4;
  }
  FUN_80057c1c(param_1,&DAT_802043f4,uVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
