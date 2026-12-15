// 功能：内部函数：作为内部辅助例程执行数据处理；对传入参数执行基本运算并返回结果。
// 名称：FUN_80119e50
// 地址：0x80119e50
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119e50(void)

{
  undefined4 *puVar1;

  puVar1 = puRam80119e6c;
  *puRam80119e6c = uRam80119e70;
  puVar1[1] = uRam80119e74;
  puVar1[2] = uRam80119e78;
  puVar1[3] = uRam80119e7c;
  puVar1[4] = uRam80119e80;
  puVar1[5] = uRam80119e84;
  return;
}
