// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_801146d8
// 地址：0x801146d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_801146d8(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_10 [3];
  undefined1 uStack_d;

  if ((*(char *)((int)param_1 + 3) == '\0') || (*(char *)(iRam80114720 + 4) == '\0')) {
    uVar1 = (*pcRam8011472c)();
  }
  else {
    *(byte *)(iRam80114720 + 5) = *(byte *)(iRam80114720 + 5) & 0xfc | *(byte *)(param_1 + 2) & 3;
    (*pcRam80114724)(*param_1,auStack_10);
    uStack_d = 0;
    (*pcRam80114728)(0xe,auStack_10,4);
    uVar1 = 0;
  }
  return uVar1;
}
