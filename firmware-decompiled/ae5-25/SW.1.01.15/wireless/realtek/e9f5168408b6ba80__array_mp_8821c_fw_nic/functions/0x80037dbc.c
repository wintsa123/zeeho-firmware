// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80037dbc
// 地址：0x80037dbc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80037f78) overlaps instruction at (ram,0x80037f74)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80037dbc(void)

{
  int in_v0;
  uint uVar1;
  int extraout_v1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int unaff_s1;
  int in_lo;
  code *UNRECOVERED_JUMPTABLE;

  puVar5 = (undefined1 *)(in_v0 + in_lo);
  uVar2 = (uint)(byte)puVar5[4];
  if (uVar2 < 0xf) {
                    /* WARNING: Could not emulate address calculation at 0x80037dd2 */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar2 * 4 + -0x7ffc2140))();
    return;
  }
  puVar5[0x20] = puVar5[0x20] & 0xf8;
  iVar4 = unaff_s1 * 8 + _DAT_8003e598;
  puVar3 = (uint *)(&DAT_8010232c + uVar2 * 8);
  uVar2 = 0;
  do {
    uVar1 = *(uint *)(uVar2 * 4 + iVar4) & *puVar3;
    if (((puVar5[0x25] & 3) == 2) && ((uVar2 & 0xff) == 1)) {
      uVar1 = uVar1 & 0xffffffbf;
    }
    *(uint *)(uVar2 * 4 + iVar4) = uVar1;
    uVar2 = uVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar2 != 2);
  (*DAT_80207560)();
  FUN_80107c00();
  puVar5[2] = *(undefined1 *)(extraout_v1 + 0x10);
  iVar4 = (*DAT_80207564)();
  iVar4 = (**(code **)(iVar4 + 0x7548))();
  if ((*(uint *)(iVar4 + 0x2e28) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ee5c,*puVar5,puVar5[1],UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Could not recover jumptable at 0x80037f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
