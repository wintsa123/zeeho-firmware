// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xc03、0x1002，返回处理结果。
// 名称：FUN_80112104
// 地址：0x80112104
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112104(short *param_1)

{
  undefined4 uVar1;
  int in_stack_00000010;

  if (*param_1 == 0xc03) {
    (*pcRam80112150)();
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*param_1 == 0x1002) {
      (*pcRam80112154)(in_stack_00000010 + 4);
      *(byte *)(in_stack_00000010 + 0x24) = *(byte *)(in_stack_00000010 + 0x24) & 0xf7;
      (*pcRam80112158)(0xe,in_stack_00000010,0x44);
      uVar1 = 1;
    }
  }
  return uVar1;
}
