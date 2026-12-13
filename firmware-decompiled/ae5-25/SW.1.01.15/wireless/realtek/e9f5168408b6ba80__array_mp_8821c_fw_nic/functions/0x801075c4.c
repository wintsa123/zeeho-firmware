// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801075c4
// 地址：0x801075c4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801076bc) overlaps instruction at (ram,0x801076b8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801075c4(void)

{
  undefined1 uVar1;
  int iVar2;
  int extraout_v1;
  undefined1 *puVar3;
  code *UNRECOVERED_JUMPTABLE;

  puVar3 = (undefined1 *)0x7f;
  if ((DAT_801017c6 & 0x7f) == 0) {
    iVar2 = FUN_80037270(DAT_801017ce,&DAT_801017cf);
    *_DAT_8003e750 = *(undefined1 *)(iVar2 * 0x20 + -0x7feff134);
    *_DAT_8003e754 = *(undefined1 *)(iVar2 * 0x20 + -0x7feff133);
    puVar3 = (undefined1 *)((iVar2 + 0x76) * 0x20 + -0x7feffffa);
  }
  else if ((DAT_801017c6 & 0x7f) == 1) {
    if (DAT_801017c7 == -1) {
      uVar1 = FUN_80036db8(DAT_801017c8,&DAT_801017c6);
      *(undefined1 *)(extraout_v1 * 0x20 + -0x7feff132) = uVar1;
    }
    else {
      DAT_801017ce = 0xff;
    }
    *_DAT_8003e750 = DAT_801017cc;
    *_DAT_8003e754 = DAT_801017cd;
    if ((char)DAT_801017c6 < '\0') {
      *_DAT_8003e36c = *_DAT_8003e36c | _DAT_8003e30c;
    }
    puVar3 = &DAT_801017c6;
  }
  FUN_80036c14(puVar3);
                    /* WARNING: Could not recover jumptable at 0x801076c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
