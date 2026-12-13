// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800525e4
// 地址：0x800525e4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80052678) overlaps instruction at (ram,0x80052674)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800525e4(uint param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;

  iVar1 = (param_1 & 0xff) * 0x30;
  if (*(char *)(iVar1 + -0x7fdf89df) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89dd) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89dd) = *(byte *)(iVar1 + -0x7fdf89dd) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89dd) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89df) = 0xff;
    }
  }
  if (*(char *)(iVar1 + -0x7fdf89de) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89dc) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89dc) = *(byte *)(iVar1 + -0x7fdf89dc) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89dc) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89de) = 0xff;
    }
  }
  FUN_8005062c(s_Lmt_1SS_bx__bx_2SS_bx__bx_80202138,*(undefined1 *)(iVar1 + -0x7fdf89df),
               *(undefined1 *)(iVar1 + -0x7fdf89dd),unaff_retaddr,
               *(undefined1 *)(iVar1 + -0x7fdf89dc));
                    /* WARNING: Treating indirect jump as return */
  return;
}
