// 功能：同步等待 irq_work 完成：反复检查 work 的 flags 最高位（pending 位）直到被清除，期间自旋。
// 名称：irq_work_sync
// 地址：0xc045e7b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045e7c4) */
/* WARNING: Removing unreachable block (ram,0xc045e7dc) */

void irq_work_sync(int *param_1)

{
  do {
  } while (*param_1 << 0x1e < 0);
  return;
}
