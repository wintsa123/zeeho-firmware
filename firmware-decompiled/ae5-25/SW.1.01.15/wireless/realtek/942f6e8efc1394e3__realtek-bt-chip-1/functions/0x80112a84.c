// 功能：功能未能确认。写入 a0+0x0 指向的半字，比较 v0 与 2。
// 名称：FUN_80112a84
// 地址：0x80112a84
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

bool FUN_80112a84(ushort *param_1,uint param_2)

{
  bool bVar1;

  bVar1 = *(char *)(iRam80112ab8 + (param_2 & 0xffff) * 700 + 0xb7) == '\x02';
  if (bVar1) {
    *param_1 = *param_1 & 0xddfb | 0x1102;
  }
  return bVar1;
}
