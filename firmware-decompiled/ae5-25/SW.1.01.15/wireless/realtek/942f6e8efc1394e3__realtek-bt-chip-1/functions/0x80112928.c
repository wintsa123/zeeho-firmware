// 功能：优先取字段 +2 的半字，值为零时回退到首字节，最终只返回低八位。
// 名称：FUN_80112928
// 地址：0x80112928
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

ushort FUN_80112928(void)

{
  ushort uVar1;

  uVar1 = *(ushort *)(pbRam80112938 + 2);
  if (uVar1 == 0) {
    uVar1 = (ushort)*pbRam80112938;
  }
  return uVar1 & 0xff;
}
