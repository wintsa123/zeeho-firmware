// 功能：功能未能确认。
// 名称：FUN_801160a0
// 地址：0x801160a0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801160a0(void)

{
  int iVar1;

  iVar1 = (*DAT_801160bc)();
  if (iVar1 == 0) {
    *DAT_801160c4 = *(undefined2 *)(*DAT_801160c0 + 0x18);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
