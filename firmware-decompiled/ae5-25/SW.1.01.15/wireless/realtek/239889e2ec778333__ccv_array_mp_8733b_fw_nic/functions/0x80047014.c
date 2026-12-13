// 功能：功能未能确认。
// 名称：FUN_80047014
// 地址：0x80047014
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80047014(char param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  if (param_1 == '\0') {
    pcVar1 = DAT_802001ac;
  }
  else {
    pcVar1 = DAT_802001a8;
  }
  (*pcVar1)(1,DAT_80201418,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
