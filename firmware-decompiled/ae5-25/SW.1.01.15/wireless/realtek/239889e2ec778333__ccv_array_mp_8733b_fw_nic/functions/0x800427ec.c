// 功能：功能未能确认；检查条件 param_1 < 2。
// 名称：FUN_800427ec
// 地址：0x800427ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800427ec(byte param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;
  undefined1 auStack_28 [16];
  undefined1 local_18 [2];
  byte local_16;
  undefined1 local_15;
  undefined2 local_a;

  local_18[0] = 0x32;
  local_a = 2;
  if (param_1 < 2) {
    local_15 = param_2;
  }
  else {
    local_15 = 0xff;
  }
  local_16 = param_1;
  (*DAT_80200520)(local_18,auStack_28,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
