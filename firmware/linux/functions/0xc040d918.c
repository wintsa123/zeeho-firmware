// 功能：判断旧式 ARM 可执行文件是否需要 READ_IMPLIES_EXEC：可执行栈标志为 1 时仅 ARMv8 以下为真，其他情况为真
// 名称：arm_elf_read_implies_exec
// 地址：0xc040d918
// 组件：Linux
// 反编译器：Ghidra 12.2

bool arm_elf_read_implies_exec(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 1) {
    iVar1 = cpu_architecture();
    return iVar1 < 8;
  }
  return true;
}
