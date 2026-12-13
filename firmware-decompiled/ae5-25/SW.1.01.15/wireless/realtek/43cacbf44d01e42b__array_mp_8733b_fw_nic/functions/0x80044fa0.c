// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80044fa0
// 地址：0x80044fa0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80044fe4) overlaps instruction at (ram,0x80044fe0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80044fa0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_retaddr;

  DAT_80203e94 = *param_1;
  if (DAT_80203e94 != '\0') {
    param_4 = unaff_retaddr;
  }
  _DAT_80203e96 = 0x2c;
  iVar1 = 0x2c;
  DAT_80203e95 = DAT_80203e94;
  (*DAT_80200178)(0x80203e98,&DAT_80207024,0x2c,param_4);
  FUN_80057bfc(param_2,&DAT_80203e94,iVar1 + 4U & 0xff,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
