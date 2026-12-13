// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80037e48
// 地址：0x80037e48
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80037f78) overlaps instruction at (ram,0x80037f74)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80037e48(int param_1)

{
  undefined1 in_v0;
  uint uVar1;
  uint uVar2;
  int extraout_v1;
  uint *puVar3;
  int iVar4;
  undefined1 *unaff_s0;
  int unaff_s1;
  undefined4 uStack00000010;
  uint uStack00000014;
  code *UNRECOVERED_JUMPTABLE;

  *unaff_s0 = in_v0;
  uStack00000010 = 5;
  iVar4 = unaff_s1 * 8 + _DAT_8003e598;
  puVar3 = (uint *)(&DAT_8010232c + param_1 * 8);
  uVar1 = 0;
  do {
    uVar2 = *(uint *)(uVar1 * 4 + iVar4) & *puVar3;
    if (((unaff_s0[0x25] & 3) == 2) && ((uVar1 & 0xff) == 1)) {
      uVar2 = uVar2 & 0xffffffbf;
    }
    *(uint *)(uVar1 * 4 + iVar4) = uVar2;
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar1 != 2);
  uStack00000014 = (uint)*(byte *)(unaff_s1 * 0x20 + _DAT_8003e590);
  (*DAT_80207560)();
  FUN_80107c00();
  unaff_s0[2] = *(undefined1 *)(extraout_v1 + 0x10);
  iVar4 = (*DAT_80207564)();
  iVar4 = (**(code **)(iVar4 + 0x7548))();
  if ((*(uint *)(iVar4 + 0x2e28) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ee5c,*unaff_s0,unaff_s0[1],UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Could not recover jumptable at 0x80037f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
