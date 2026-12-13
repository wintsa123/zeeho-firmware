// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80103ca8
// 地址：0x80103ca8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80103da0) overlaps instruction at (ram,0x80103d9c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80103ca8(void)

{
  undefined1 uVar1;
  int iVar2;
  int extraout_v1;
  undefined1 *puVar3;
  code *UNRECOVERED_JUMPTABLE;

  puVar3 = (undefined1 *)0x7f;
  if ((DAT_80101fa6 & 0x7f) == 0) {
    iVar2 = func_0x80033bc8(DAT_80101fae,&DAT_80101faf);
    *_DAT_800373d0 = *(undefined1 *)(iVar2 * 0x20 + -0x7feff134);
    *_DAT_800373d4 = *(undefined1 *)(iVar2 * 0x20 + -0x7feff133);
    puVar3 = (undefined1 *)((iVar2 + 0x76) * 0x20 + -0x7feffffa);
  }
  else if ((DAT_80101fa6 & 0x7f) == 1) {
    if (DAT_80101fa7 == -1) {
      uVar1 = func_0x800339e0(DAT_80101fa8,&DAT_80101fa6);
      *(undefined1 *)(extraout_v1 * 0x20 + -0x7feff132) = uVar1;
    }
    else {
      DAT_80101fae = 0xff;
    }
    *_DAT_800373d0 = DAT_80101fac;
    *_DAT_800373d4 = DAT_80101fad;
    if ((char)DAT_80101fa6 < '\0') {
      *_DAT_80037268 = *_DAT_80037268 | _DAT_800372d0;
    }
    puVar3 = &DAT_80101fa6;
  }
  func_0x8003383c(puVar3);
                    /* WARNING: Could not recover jumptable at 0x80103da6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
