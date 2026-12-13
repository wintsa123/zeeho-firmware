// 功能：功能未能确认；函数体调用了 FUN_8004771c。
// 名称：FUN_8004e878
// 地址：0x8004e878
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004e878(undefined4 param_1)

{
  int iVar1;

  iVar1 = (*DAT_80200178)(0x802051bc,param_1,7);
  FUN_8004771c(*(undefined1 *)(iVar1 + 0x51be));
                    /* WARNING: Treating indirect jump as return */
  return;
}
