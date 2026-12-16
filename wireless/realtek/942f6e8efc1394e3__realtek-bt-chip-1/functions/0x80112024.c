// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80112024
// 地址：0x80112024
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112024(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = uRam8011206c;
  iVar1 = iRam80112068;
  if (((*(byte *)(param_1 + 2) & 0xf0) == 0x20) && (*(int *)(iRam80112064 + 0x10) != 1)) {
    if (*(short *)(iRam80112068 + 0x1a) == -1) {
      *(undefined1 *)(iRam80112068 + 0x41) = 1;
      *(undefined2 *)(iVar1 + 0x1a) = 0;
      (*pcRam80112070)(0x27,uVar2);
    }
  }
  return 0;
}
