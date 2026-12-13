// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80031744
// 地址：0x80031744
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80031764) overlaps instruction at (ram,0x80031762)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80031744(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *unaff_s0;
  undefined1 *puVar3;
  undefined4 unaff_retaddr;
  undefined1 auStackX_0 [16];

  puVar1 = (undefined1 *)register0x00000074;
  do {
    puVar3 = puVar1;
    puVar1 = _DAT_800373f4;
    *(undefined4 *)(puVar3 + -4) = unaff_retaddr;
    *(undefined1 **)(puVar3 + -8) = unaff_s0;
    unaff_retaddr = 0x80031767;
    uVar2 = (*DAT_8020724c)(_DAT_800373f4,0,0x1000);
    *puVar1 = uVar2;
    unaff_s0 = puVar1 + 0x20;
    puVar1 = puVar3 + -0x18;
  } while (_DAT_800373f8 != unaff_s0);
  UNRECOVERED_JUMPTABLE = *(code **)(puVar3 + -4);
  (*DAT_8020724c)(_DAT_800373fc,0,0x400);
                    /* WARNING: Could not recover jumptable at 0x80031794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
