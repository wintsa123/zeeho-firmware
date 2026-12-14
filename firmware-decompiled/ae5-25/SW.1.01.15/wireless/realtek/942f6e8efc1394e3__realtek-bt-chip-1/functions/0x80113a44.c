// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_80113a44
// 地址：0x80113a44
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113a44(undefined1 *param_1)

{
  int iVar1;

  (*pcRam80113a68)();
  iVar1 = iRam80113a6c;
  *(undefined1 *)(iRam80113a6c + 0x3e) = *param_1;
  *(undefined1 *)(iVar1 + 0x44) = param_1[9];
  return;
}
