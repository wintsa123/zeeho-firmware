// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800536e4
// 地址：0x800536e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005373c) overlaps instruction at (ram,0x80053738)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800536e4(uint param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined4 unaff_retaddr;

  iVar1 = (param_1 & 0xff) * 0x30;
  bVar2 = (&DAT_8020761b)[iVar1];
  if ((byte)(&DAT_80207618)[iVar1] < ((&DAT_8020761b)[iVar1] & 0x7f)) {
    bVar2 = (&DAT_80207618)[iVar1];
  }
  bVar3 = FUN_8005064c(s_RaDwnTry_Rate__bx_Bw_bx_80202498,bVar2,
                       (byte)(&DAT_8020761f)[iVar1] >> 4 & 3);
  FUN_80052974(param_1 & 0xff,bVar3 & 0x80 | bVar2,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
