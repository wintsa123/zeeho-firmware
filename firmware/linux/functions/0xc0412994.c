// 功能：异常修复查找：按 regs->ARM_pc 查异常表，命中后改写 PC 为修复地址并清除 CPSR 条件位
// 名称：fixup_exception
// 地址：0xc0412994
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fixup_exception(int param_1)

{
  int iVar1;

  iVar1 = search_exception_tables(*(undefined4 *)(param_1 + 0x3c));
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 4);
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xf9ff03ff;
  }
  return iVar1 != 0;
}
