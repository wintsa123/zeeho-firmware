// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038e58
// 地址：0x80038e58
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80038e84) overlaps instruction at (ram,0x80038e80)
    */

void FUN_80038e58(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint in_v0;
  uint uVar3;
  uint uVar4;
  int unaff_s0;
  int unaff_s1;
  undefined2 *in_stack_0000001c;
  int in_stack_00000020;
  undefined1 uStack00000024;
  uint in_stack_00000028;
  int in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_00000034;
  undefined2 *in_stack_00000038;
  code *UNRECOVERED_JUMPTABLE;

  if ((in_v0 & *(uint *)(param_1 + 0x2c60)) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f080,*in_stack_0000001c,*in_stack_00000038,
                 *(undefined2 *)((unaff_s1 + 0x1ab4) * 2 + param_1));
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f098,in_stack_0000002c,_uStack00000024,in_stack_00000030);
  }
  if (_uStack00000024 >> 7 == 0) {
    uVar3 = (uint)*(ushort *)(in_stack_00000020 * 2 + -0x7fdf8444);
  }
  else {
    uVar1 = *(ushort *)(in_stack_00000020 * 2 + -0x7fdf8444);
    uVar3 = (uint)uVar1 + (uint)(uVar1 >> 4) + (uint)(uVar1 >> 5) + (uint)(uVar1 >> 7) & 0xffff;
  }
  if (*(char *)(unaff_s0 + 0x44) < '\0') {
    uVar1 = *(ushort *)((*(byte *)(unaff_s0 + 0x44) & 0x7f) * 2 + -0x7fdf8444);
    uVar4 = (uint)uVar1 + (uint)(uVar1 >> 4) + (uint)(uVar1 >> 5) + (uint)(uVar1 >> 7) & 0xffff;
  }
  else {
    uVar4 = (uint)*(ushort *)((*(byte *)(unaff_s0 + 0x44) & 0x7f) * 2 + -0x7fdf8444);
  }
  uVar4 = uVar4 * (100 - in_stack_00000034) *
          ((-(uint)((*(byte *)(unaff_s0 + 0x23) & 0xf0) == 0x10) & 5) + 100) <<
          (*(byte *)(unaff_s0 + 0x26) & 3);
  iVar2 = (100 - in_stack_0000002c) * 100;
  uVar3 = iVar2 * uVar3 << (in_stack_00000030 & 0x1f);
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0b8,in_stack_00000034,in_stack_0000002c);
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0c4,*(undefined1 *)(unaff_s0 + 0x44),in_stack_00000020);
  }
  if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f0d0,uVar4 >> 10,uVar3 >> 10);
  }
  if ((uVar3 < uVar4) || (0x1d < in_stack_00000028)) {
    if ((*(byte *)(unaff_s0 + 0x23) & 0xf0) == 0x10) {
      if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003f0dc,iVar2,in_stack_00000028);
      }
      if (0x1d < in_stack_00000028) {
        if (DAT_80207528 == (code *)0x0) {
          *(undefined1 *)(unaff_s0 + 0x45) = uStack00000024;
        }
        else {
          (*DAT_80207528)(in_stack_00000020);
          *(undefined1 *)(unaff_s0 + 0x46) = uStack00000024;
        }
      }
    }
  }
  else {
    if ((DAT_80202e28 & 0x200) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_801064d4(0x8003f0e4,_uStack00000024);
    }
    *(undefined1 *)(unaff_s0 + 0x42) = 0;
    if ((*(byte *)(unaff_s0 + 0x23) & 0xf0) == 0x10) {
      *(byte *)(unaff_s0 + 0x20) = *(byte *)(unaff_s0 + 0x20) & 199 | 8;
    }
  }
  FUN_80108bd4();
                    /* WARNING: Could not recover jumptable at 0x800390a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
