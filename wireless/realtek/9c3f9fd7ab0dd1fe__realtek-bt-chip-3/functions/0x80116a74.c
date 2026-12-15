// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfdbf、0x240、0x11c。
// 名称：FUN_80116a74
// 地址：0x80116a74
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116a74(void)

{
  ushort uVar1;

  uVar1 = *puRam80116ab4 & 0xfdbf;
  if (*(char *)(iRam80116ab8 + 0x10) == '\0') {
    uVar1 = uVar1 | 0x240;
  }
  (*(code *)*puRam80116abc)(0x11c,uVar1);
  return;
}
