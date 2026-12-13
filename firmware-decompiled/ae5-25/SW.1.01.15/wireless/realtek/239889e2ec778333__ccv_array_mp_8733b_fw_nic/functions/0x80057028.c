// 功能：功能未能确认；函数体调用了 FUN_80059e28。
// 名称：FUN_80057028
// 地址：0x80057028
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80057028(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  FUN_80059e28(*param_1,*(undefined2 *)(param_1 + 1),param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
