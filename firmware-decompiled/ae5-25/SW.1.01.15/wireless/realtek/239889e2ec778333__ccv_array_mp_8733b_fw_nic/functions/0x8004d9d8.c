// 功能：功能未能确认；检查条件 param_1 == 0x20。
// 名称：FUN_8004d9d8
// 地址：0x8004d9d8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004d9d8(byte param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 unaff_retaddr;
  undefined1 local_f0 [2];
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;

  local_f0[0] = 0xff;
  local_ee = 0x23;
  local_ed = 0x10;
  if (param_1 == 0x20) {
    uVar1 = 0x20;
  }
  else if (param_1 < 0x21) {
    uVar1 = 0;
    if (param_1 != 0) {
      if (param_1 == 0x10) {
        local_ec = 0x10;
      }
      goto LAB_8004da22;
    }
  }
  else {
    if (param_1 == 0x30) {
      local_ec = 0x30;
      goto LAB_8004da22;
    }
    uVar1 = 0x40;
    if (param_1 != 0x40) goto LAB_8004da22;
  }
  local_ec = uVar1;
LAB_8004da22:
  (*DAT_80200524)(local_f0,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
