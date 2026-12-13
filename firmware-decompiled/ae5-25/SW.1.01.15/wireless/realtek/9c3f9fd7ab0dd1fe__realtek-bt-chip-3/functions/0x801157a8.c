// 功能：功能未能确认。
// 名称：FUN_801157a8
// 地址：0x801157a8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801157a8(void)

{
  short sVar1;

  if (((char)DAT_801157d4[1] != '\0') && (*DAT_801157d4 != 0)) {
    sVar1 = *DAT_801157dc;
    if (*(int *)(DAT_801157d8 + 0x10) == 1) {
      sVar1 = sVar1 * 5;
    }
    *(short *)(*DAT_801157d4 + 0x18) = sVar1;
  }
  (*DAT_801157e0)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
