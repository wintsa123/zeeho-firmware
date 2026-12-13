// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800380d4
// 地址：0x800380d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038140) overlaps instruction at (ram,0x8003813c)
    */

void FUN_800380d4(uint param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 unaff_retaddr;

  iVar1 = (param_1 & 0xff) * 0x52;
  (&DAT_8020028d)[iVar1] = (&DAT_8020028d)[iVar1] & 0xf3 | ((&DAT_8020028e)[iVar1] & 3) << 2;
  bVar2 = (&DAT_80200287)[iVar1];
  if ((byte)(&DAT_80200268)[iVar1] < ((&DAT_80200287)[iVar1] & 0x7f)) {
    bVar2 = (&DAT_80200268)[iVar1];
  }
  if ((DAT_80202e28 & 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ee9c,bVar2,(byte)(&DAT_8020028d)[iVar1] >> 2 & 3);
  }
  FUN_80107c00(param_1 & 0xff,(&DAT_80200287)[iVar1] & 0x80 | bVar2,0,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
