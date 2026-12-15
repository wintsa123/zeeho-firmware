// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x1828、0x2f24，返回处理结果。
// 名称：FUN_80119684
// 地址：0x80119684
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_80119684(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(param_1 + 3) == '\x01') {
    uVar1 = (*(code *)*puRam80119700)(uVar1 >> 8 & 1,(int)uVar1 >> 1 & 0x3fU | 0x40,1);
  }
  else if (*(char *)(param_1 + 3) == '\x03') {
    uVar1 = (uint)*(ushort *)((uVar1 & 0xffff) + iRam80119704);
  }
  else {
    uVar1 = (*pcRam801196fc)(param_1);
  }
  (*pcRam8011970c)(4,0xfe,0x1828,0x2f24,2,uRam80119708,*(undefined1 *)(param_1 + 3),uVar1);
  return uVar1;
}
