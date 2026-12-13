// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038cc8
// 地址：0x80038cc8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038cdc) overlaps instruction at (ram,0x80038cd8)
    */

void FUN_80038cc8(void)

{
  undefined1 uVar1;
  byte bVar2;
  uint in_v0;
  uint in_v1;
  uint uVar3;
  int unaff_s0;
  uint unaff_s1;
  int in_stack_00000010;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 & in_v1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f068,*(undefined1 *)(unaff_s0 + 0x26));
  }
  bVar2 = *(byte *)(unaff_s0 + 0x26) >> 3 & 3;
  uVar3 = (uint)(byte)(bVar2 - 1);
  uVar1 = *(undefined1 *)(unaff_s0 + uVar3 + 5);
  *(byte *)(unaff_s0 + 0x26) = *(byte *)(unaff_s0 + 0x26) & 0xe7 | (bVar2 + 3 & 3) << 3;
  uVar3 = (uint)*(byte *)(in_stack_00000010 * 8 + uVar3 + -0x7fdf80c2);
  if (uVar3 != 0xff) {
    *(byte *)(unaff_s0 + 0x25) = *(byte *)(unaff_s0 + 0x25) & 0xf3 | (byte)((uVar3 & 3) << 2);
    unaff_s1 = uVar3;
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(in_stack_00000010,unaff_s1,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x80038d6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(in_stack_00000010,uVar1,1);
  return;
}
