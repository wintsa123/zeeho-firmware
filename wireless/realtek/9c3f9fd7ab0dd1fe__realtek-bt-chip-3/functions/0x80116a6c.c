// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80116a74、0x16e、0xfdbf。
// 名称：FUN_80116a6c
// 地址：0x80116a6c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80116a74 的栈帧和返回段。
void FUN_80116a6c(void)

{
  ushort uVar1;

  if (*(char *)(iRam80116ab0 + 0x16e) == '\0') {
    return;
  }
  uVar1 = *puRam80116ab4 & 0xfdbf;
  if (*(char *)(iRam80116ab8 + 0x10) == '\0') {
    uVar1 = uVar1 | 0x240;
  }
  (*(code *)*puRam80116abc)(0x11c,uVar1);
  return;
}
