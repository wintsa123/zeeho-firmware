// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004f9f4
// 地址：0x8004f9f4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004fa10) overlaps instruction at (ram,0x8004fa0c)
    */

void FUN_8004f9f4(void)

{
  int iVar1;
  int extraout_v1;

  FUN_8004b77c();
  if ((*(byte *)(extraout_v1 + 0x6ba8) & 0x80) == 0) {
    (*DAT_80200214)(0xff,0xc,0);
  }
  iVar1 = FUN_8004156c(1);
  (**(code **)(iVar1 + 0x468))(0xc);
                    /* WARNING: Treating indirect jump as return */
  return;
}
