// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80114118
// 地址：0x80114118
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114118(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = uRam80114164;
  iVar1 = iRam80114160;
  if (*(short *)(iRam80114160 + 0x1a) == -1) {
    *(undefined1 *)(iRam80114160 + 0x41) = 1;
    *(undefined2 *)(iVar1 + 0x1a) = 0;
    (*pcRam80114168)(0x27,uVar2);
  }
  return 0;
}
