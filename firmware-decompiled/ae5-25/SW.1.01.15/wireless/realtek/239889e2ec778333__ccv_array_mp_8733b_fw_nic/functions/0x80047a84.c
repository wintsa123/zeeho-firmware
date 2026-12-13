// 功能：功能未能确认；函数体调用了 FUN_8004785c。
// 名称：FUN_80047a84
// 地址：0x80047a84
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047a84(undefined4 param_1)

{
  *(undefined1 *)(_DAT_802046e8 + 3) = 0;
  (*DAT_8020024c)(0x80047f21,param_1,*(undefined2 *)(_DAT_802046e4 + 0x1e),1,0);
  FUN_8004785c(7);
                    /* WARNING: Treating indirect jump as return */
  return;
}
