// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80034afc
// 地址：0x80034afc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034afc(char param_1)

{
  code *pcVar1;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  int extraout_v1_02;
  int extraout_v1_03;
  int extraout_v1_04;
  int extraout_v1_05;
  undefined4 unaff_retaddr;

  if (param_1 != '\0') {
    (*DAT_802074d0)(0xc60,0xffffffff,_DAT_8003e52c);
    (*DAT_802074d0)(0xc60,0xffffffff,*(undefined4 *)(extraout_v1 + -0x1ad0));
    (*DAT_802074d0)(0xc58,0xffffffff,*(undefined4 *)(extraout_v1_00 + -0x1acc));
    (*DAT_802074d0)(0xc5c,0xffffffff,*(undefined4 *)(extraout_v1_01 + -0x1ac8));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*DAT_802074d0)(0xc60,0xffffffff,_DAT_8003e52c);
  (*DAT_802074d0)(0xc60,0xffffffff,*(undefined4 *)(extraout_v1_02 + -0x1ac4));
  (*DAT_802074d0)(0xc58,0xffffffff,*(undefined4 *)(extraout_v1_03 + -0x1ac0));
  pcVar1 = (code *)(*DAT_802074d0)(0xc5c,0xffffffff,*(undefined4 *)(extraout_v1_04 + -0x1abc));
  (*pcVar1)(0xc6c,0xffffffff,0x122a);
  (*DAT_802074d0)(0x9a4,*(undefined4 *)(extraout_v1_05 + -0x1ba8),0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
