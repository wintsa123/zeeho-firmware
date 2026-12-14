// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80115cc4
// 地址：0x80115cc4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115cc4(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = uRam80115cf8;
  iVar1 = iRam80115cf4;
  if (*(short *)(iRam80115cf4 + 0x1a) == -1) {
    *(undefined1 *)(iRam80115cf4 + 0x41) = 1;
    *(undefined2 *)(iVar1 + 0x1a) = 0;
    (*pcRam80115cfc)(0x27,uVar2);
  }
  return 0;
}
