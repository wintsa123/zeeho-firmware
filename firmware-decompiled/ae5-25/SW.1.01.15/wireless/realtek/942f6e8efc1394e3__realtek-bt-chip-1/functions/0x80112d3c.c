// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x254、0x200，返回处理结果。
// 名称：FUN_80112d3c
// 地址：0x80112d3c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112d3c(int param_1)

{
  int iVar1;

  if ((((*(ushort *)(param_1 + 0x10) != 0xff) && (*(char *)(iRam80112da0 + 0x10) != '\0')) &&
      (*(short *)(iRam80112da4 + (uint)*(ushort *)(param_1 + 0x10) * 700 + 0x254) ==
       *(short *)(iRam80112da0 + 10))) &&
     (((*(char *)(iRam80112da8 + (uint)*(byte *)(param_1 + 10) * 8) == '\0' ||
       ((*(byte *)(param_1 + 3) & 4) == 0)) && (9 < *pbRam80112dac)))) {
    (*pcRam80112db0)(2);
    iVar1 = (*pcRam80112db4)(0x200);
    if (iVar1 != 0) {
      (*pcRam80112db8)();
    }
  }
  return 0;
}
