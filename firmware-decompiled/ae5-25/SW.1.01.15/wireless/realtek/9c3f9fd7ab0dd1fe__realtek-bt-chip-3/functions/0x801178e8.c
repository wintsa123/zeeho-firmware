// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x801178f0。
// 名称：FUN_801178e8
// 地址：0x801178e8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x801178f0 的栈帧和返回段。
void FUN_801178e8(void)

{
  if (*pcRam80117908 == '\x01') {
    (*pcRam8011790c)();
    return;
  }
  *puRam80117910 = 0;
  return;
}
