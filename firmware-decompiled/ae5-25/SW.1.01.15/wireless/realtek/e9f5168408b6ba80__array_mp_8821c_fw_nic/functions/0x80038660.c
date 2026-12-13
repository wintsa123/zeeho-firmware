// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80038660
// 地址：0x80038660
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800386f8) overlaps instruction at (ram,0x800386f4)
    */

void FUN_80038660(void)

{
  undefined1 uVar1;
  uint in_v0;
  uint uVar2;
  undefined1 *puVar3;
  int unaff_s0;
  uint unaff_s1;
  undefined1 auStackX_0 [16];
  char cStack00000010;
  undefined1 uStack00000011;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  undefined4 in_stack_00000020;
  char cStack00000028;
  int in_stack_00000030;
  code *UNRECOVERED_JUMPTABLE;

  if (in_v0 < unaff_s1) {
    for (; in_stack_00000018 < in_stack_0000001c; in_stack_00000018 = in_stack_00000018 + 1 & 0xff)
    {
      uVar2 = unaff_s1 - 0x54;
      while( true ) {
        puVar3 = (undefined1 *)register0x00000074;
        uVar1 = FUN_8010735c(unaff_s1,1);
        puVar3[0x10] = uVar1;
        if (unaff_s1 <= _cStack00000028) break;
        if ((cStack00000010 != -1) || (unaff_s1 = unaff_s1 - 1 & 0xff, unaff_s1 == (uVar2 & 0xff)))
        goto LAB_8003869e;
      }
      puVar3[0x10] = cStack00000028;
LAB_8003869e:
    }
    in_stack_00000018 = 1;
  }
  else {
    cStack00000010 = cStack00000028;
  }
  if (in_stack_00000030 == 1) {
    *(byte *)(unaff_s0 + 0x26) = *(byte *)(unaff_s0 + 0x26) & 0xe7;
    in_stack_00000018 = 0;
  }
  if ((DAT_80202e28 & 8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ef74,cStack00000010,uStack00000011);
  }
  *(byte *)(unaff_s0 + 0x23) = *(byte *)(unaff_s0 + 0x23) & 0xf | 0x20;
  FUN_80107c00(in_stack_00000020,cStack00000010,in_stack_00000018);
                    /* WARNING: Could not recover jumptable at 0x8003871e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
