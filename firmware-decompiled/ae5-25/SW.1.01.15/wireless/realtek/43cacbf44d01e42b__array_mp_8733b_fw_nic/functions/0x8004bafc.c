// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004bafc
// 地址：0x8004bafc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004bb74) overlaps instruction at (ram,0x8004bb70)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004bafc(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char in_v0;
  undefined4 unaff_retaddr;

  if ((param_1 == (char *)0x0) || (in_v0 = *param_1, in_v0 != '\0')) {
    param_4 = unaff_retaddr;
  }
  _DAT_80204b1a = 0x78;
  DAT_80206cec = DAT_802051b1;
  DAT_80206ced = DAT_802051b2;
  DAT_80206cee = DAT_80206bcc;
  DAT_80206cef = DAT_80206bd8;
  DAT_80206cf0 = DAT_80206bce;
  DAT_80206cf1 = DAT_80206bda;
  DAT_80204b18 = in_v0;
  DAT_80204b19 = in_v0;
  (*DAT_80200178)(param_2,&DAT_80206cec,0x78,param_4);
  FUN_80057bfc();
                    /* WARNING: Treating indirect jump as return */
  return;
}
