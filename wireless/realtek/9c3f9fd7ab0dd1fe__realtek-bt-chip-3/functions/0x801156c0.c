// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x174。
// 名称：FUN_801156c0
// 地址：0x801156c0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801156c0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char cVar4;

  iVar3 = *(int *)(iRam80115738 + (param_1 + 0x80) * 4);
  cVar1 = (*(code *)*puRam8011573c)(iVar3);
  cVar1 = cVar1 + *(char *)(iRam80115740 + 0x2d);
  uVar2 = (uint)*(byte *)(iVar3 + 0x174);
  if (uVar2 != 0) {
    cVar4 = '\0';
    do {
      if ((uVar2 & 1) != 0) {
        (*pcRam80115744)(cVar4,cVar1);
      }
      uVar2 = uVar2 >> 1;
      cVar4 = cVar4 + '\x01';
    } while (uVar2 != 0);
  }
  (*(code *)*puRam80115748)(param_1,cVar1);
  (*(code *)*puRam8011574c)(param_1,cVar1);
  return;
}
