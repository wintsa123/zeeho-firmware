// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400，返回处理结果。
// 名称：FUN_801147c8
// 地址：0x801147c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_801147c8(undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;

  (*pcRam80114808)(0x400);
  uVar1 = 0;
  if (*param_2 != 2) {
    uVar1 = uRam8011480c;
  }
  (*pcRam80114810)(0x400,uVar1);
  if (*param_2 < 2) {
    (*pcRam80114814)(10,-(uint)*param_2 >> 0x1f);
  }
  return 1;
}
