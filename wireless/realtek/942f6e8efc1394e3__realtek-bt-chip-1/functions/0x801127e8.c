// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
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
