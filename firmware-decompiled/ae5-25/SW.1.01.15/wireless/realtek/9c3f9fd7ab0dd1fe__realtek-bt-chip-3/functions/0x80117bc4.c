// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80117bc4
// 地址：0x80117bc4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80117bc4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0x11;
  if (*(byte *)(param_1 + 3) - 1 < 0x10) {
    *(byte *)(iRam80117bd8 + 3) = *(byte *)(param_1 + 3);
    uVar1 = 0;
  }
  return uVar1;
}
