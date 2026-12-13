// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80032e30
// 地址：0x80032e30
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80032e82) overlaps instruction at (ram,0x80032e7e)
    */

void FUN_80032e30(void)

{
  byte bVar1;
  undefined4 unaff_retaddr;

  bVar1 = DAT_80204538 & 1;
  if (((DAT_80204538 & 1) != 0) && (bVar1 = DAT_802044d9 & 0x1f, (DAT_802044d9 & 0x1f) != 0)) {
    bVar1 = bVar1 + 0x1f & 0x1f;
    DAT_802044d9 = DAT_802044d9 & 0xe0 | bVar1;
  }
  FUN_8003a7f0(DAT_80207620,0,0x14,unaff_retaddr,bVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
