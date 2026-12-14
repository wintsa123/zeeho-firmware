// 功能：功能未能确认。向 0x8012cf08 写入字，向 0x8012cef0 写入字，通过 0x80112828 的字面量 0x80113621 转交处理。
// 名称：FUN_801127e8
// 地址：0x801127e8
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801127e8(void)

{
  undefined4 *puVar1;

  puVar1 = puRam80112810;
  puRam80112810[0x12] = uRam80112814;
  *puVar1 = uRam80112818;
  puVar1[0xf] = uRam8011281c;
  puVar1[6] = uRam80112820;
  puVar1[0xc] = uRam80112824;
  (*pcRam80112828)();
  return;
}
