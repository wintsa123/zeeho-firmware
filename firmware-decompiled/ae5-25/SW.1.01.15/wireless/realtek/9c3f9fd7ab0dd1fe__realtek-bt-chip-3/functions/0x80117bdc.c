// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x13b、0x130，返回处理结果。
// 名称：FUN_80117bdc
// 地址：0x80117bdc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80117bdc(int param_1)

{
  undefined4 uVar1;

  if (((param_1 - 0x10U < 0xb) || (uVar1 = 5, (*(byte *)(iRam80117c00 + 0x13b) & 2) == 0)) &&
     (uVar1 = 0, *(char *)(iRam80117c00 + 0x130) < '\0')) {
    uVar1 = 4;
  }
  return uVar1;
}
