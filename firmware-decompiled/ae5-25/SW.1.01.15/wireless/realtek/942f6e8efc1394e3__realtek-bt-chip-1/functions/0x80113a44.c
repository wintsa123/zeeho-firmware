// 功能：功能未能确认。向 0x8012d7e2 写入字节，向 0x8012d7e8 写入字节，通过 0x80113a68 的字面量 0x8008acc1 转交处理。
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
