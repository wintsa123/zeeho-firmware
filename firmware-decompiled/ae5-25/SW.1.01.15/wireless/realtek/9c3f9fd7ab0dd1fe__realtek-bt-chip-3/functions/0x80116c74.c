// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80116c74
// 地址：0x80116c74
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80116c74(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0x12;
  if (((*(char *)(param_1 + 2) == '\a') && (uVar1 = 0x12, *(byte *)(param_1 + 9) < 2)) &&
     (*(byte *)(param_1 + 8) < 4)) {
    if (*(byte *)(param_1 + 3) < 3) {
      uVar1 = 0x12;
      if (*(byte *)(param_1 + 8) == 1) {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
      if (*(byte *)(param_1 + 3) != 3) {
        return 0x12;
      }
    }
  }
  return uVar1;
}
