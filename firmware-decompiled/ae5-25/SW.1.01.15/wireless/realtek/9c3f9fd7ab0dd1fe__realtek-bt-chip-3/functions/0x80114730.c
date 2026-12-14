// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a4，返回处理结果。
// 名称：FUN_80114730
// 地址：0x80114730
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_80114730(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined1 auStack_18 [3];
  undefined1 uStack_15;

  if ((((*(char *)(iRam801147a4 + 4) == '\0' && *(char *)(iRam801147a8 + 4) == '\0') &&
       (*(byte *)(iRam801147ac + 0x28) & 1) == 0) && (*(byte *)(iRam801147ac + 0x44) & 1) == 0) &&
      (*(byte *)(iRam801147ac + 0x1a4) & 1) == 0) {
    (*pcRam801147b4)(uRam801147b0,(int)param_1 + 3,6);
    (*pcRam801147b8)();
    (*pcRam801147bc)(uRam801147b0);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xc;
  }
  (*pcRam801147c0)(*param_1,auStack_18);
  uStack_15 = uVar1;
  (*pcRam801147c4)(0xe,auStack_18,4);
  return uVar1;
}
