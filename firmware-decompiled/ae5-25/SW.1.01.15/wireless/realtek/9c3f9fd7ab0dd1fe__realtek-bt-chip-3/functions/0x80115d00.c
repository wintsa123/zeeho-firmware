// 功能：功能未能确认。向 0xb6001080 写入半字，向 0x80121298 写入字，按 v0 是否为零选择路径，通过 0x80115d64 的字面量 0x800133e1 转交处理。
// 名称：FUN_80115d00
// 地址：0x80115d00
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115d00(void)

{
  undefined4 *puVar1;

  (*pcRam80115d64)(0x80);
  puVar1 = puRam80115d6c;
  *puRam80115d70 = 0x80;
  (*pcRam80115d74)();
  *puVar1 = 0;
  (*pcRam80115d78)();
  *puVar1 = uRam80115d7c;
  if ((*(char *)(iRam80115d80 + 0x10a) != '\0') && ((*(byte *)(iRam80115d84 + 0x16a) & 1) != 0)) {
    (*(code *)*puRam80115d8c)(0x36,*puRam80115d88 | 0x2000);
  }
  return 1;
}
