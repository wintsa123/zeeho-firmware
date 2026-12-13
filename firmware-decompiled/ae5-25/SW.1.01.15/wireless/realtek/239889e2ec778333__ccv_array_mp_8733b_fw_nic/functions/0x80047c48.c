// 功能：功能未能确认；函数体调用了 FUN_8004785c。
// 名称：FUN_80047c48
// 地址：0x80047c48
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047c48(undefined4 param_1)

{
  int iVar1;

  iVar1 = (*DAT_8020024c)(0x80047f41,0,*(undefined2 *)(_DAT_802046e4 + 0x1a),1,0);
  (*(undefined1 **)(iVar1 + 0x46e8))[1] = **(undefined1 **)(iVar1 + 0x46e8);
  FUN_8004785c(6,param_1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
