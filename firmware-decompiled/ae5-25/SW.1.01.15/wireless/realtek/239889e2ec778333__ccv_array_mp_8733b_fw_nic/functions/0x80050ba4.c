// 功能：功能未能确认；函数体调用了 FUN_8004ff14。
// 名称：FUN_80050ba4
// 地址：0x80050ba4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80050ba4(byte param_1,undefined1 param_2)

{
  undefined4 unaff_retaddr;
  undefined4 local_18;
  undefined4 local_10;

  local_18 = CONCAT31(local_18._1_3_,0xf);
  local_18 = CONCAT13(param_2,CONCAT12(param_1,(undefined2)local_18));
  FUN_8004ff14(local_18,*(undefined3 *)((uint)param_1 * 0x30 + -0x7fdf89cd),local_10,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
