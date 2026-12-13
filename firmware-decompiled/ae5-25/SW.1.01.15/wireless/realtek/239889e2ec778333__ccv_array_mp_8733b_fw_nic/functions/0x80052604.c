// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80052604
// 地址：0x80052604
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80052698) overlaps instruction at (ram,0x80052694)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80052604(uint param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;

  iVar1 = (param_1 & 0xff) * 0x30;
  if (*(char *)(iVar1 + -0x7fdf89c7) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89c5) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89c5) = *(byte *)(iVar1 + -0x7fdf89c5) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89c5) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89c7) = 0xff;
    }
  }
  if (*(char *)(iVar1 + -0x7fdf89c6) != -1) {
    if (*(byte *)(iVar1 + -0x7fdf89c4) < 0x32) {
      *(byte *)(iVar1 + -0x7fdf89c4) = *(byte *)(iVar1 + -0x7fdf89c4) + 1;
    }
    else {
      *(undefined1 *)(iVar1 + -0x7fdf89c4) = 0;
      *(undefined1 *)(iVar1 + -0x7fdf89c6) = 0xff;
    }
  }
  FUN_8005064c(s_Lmt_1SS_bx__bx_2SS_bx__bx_80202154,*(undefined1 *)(iVar1 + -0x7fdf89c7),
               *(undefined1 *)(iVar1 + -0x7fdf89c5),unaff_retaddr,
               *(undefined1 *)(iVar1 + -0x7fdf89c4));
                    /* WARNING: Treating indirect jump as return */
  return;
}
