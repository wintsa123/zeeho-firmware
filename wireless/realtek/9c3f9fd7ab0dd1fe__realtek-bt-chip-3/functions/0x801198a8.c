// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff80，返回处理结果。
// 名称：FUN_801198a8
// 地址：0x801198a8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

uint FUN_801198a8(void)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = (*pcRam80119904)();
  uVar2 = (uint)*(ushort *)(iRam80119908 + 6);
  if (0xf < uVar2) {
    uVar2 = 0xf;
  }
  uVar2 = uVar2 & 0xf | (*(byte *)(iRam80119908 + 0x3f) & 1) << 5;
  if ((*(int *)(iRam8011990c + 0x10) == 2) && (*(byte *)(iRam80119908 + 0x3f) == 0)) {
    uVar2 = uVar2 | 0xffffff80;
  }
  (*pcRam80119910)(uVar1);
  return (-(uint)*puRam80119914 >> 0x1f) << 4 | uVar2 & 0xff;
}
