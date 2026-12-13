// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010658c
// 地址：0x8010658c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80106596) overlaps instruction at (ram,0x80106592)
    */

void FUN_8010658c(void)

{
  undefined1 *puVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 *puVar3;
  undefined4 unaff_retaddr;
  undefined1 auStackX_0 [16];

  puVar1 = (undefined1 *)register0x00000074;
  do {
    puVar3 = puVar1;
    *(undefined4 *)(puVar3 + -4) = unaff_retaddr;
    unaff_retaddr = 0x8010659b;
    iVar2 = func_0x800364a8(6);
    puVar1 = puVar3 + -0x18;
  } while ((**(byte **)(iVar2 + 0x757c) & 1) != 0);
  UNRECOVERED_JUMPTABLE = *(code **)(puVar3 + -4);
  func_0x80036574();
                    /* WARNING: Could not recover jumptable at 0x801065b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
