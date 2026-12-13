// 功能：功能未能确认；函数体调用了 FUN_8004dab8。
// 名称：FUN_8004db90
// 地址：0x8004db90
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004db90(undefined1 param_1,undefined4 param_2)

{
  undefined4 unaff_retaddr;
  code *local_20;
  code *local_1c;
  code *local_18;

  local_18 = DAT_80200590;
  (*DAT_80200590)(param_1,1);
  local_20 = DAT_80200590;
  (*DAT_80200590)(param_1,0);
  local_1c = local_18;
  FUN_8004dab8(&local_20,param_2,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
