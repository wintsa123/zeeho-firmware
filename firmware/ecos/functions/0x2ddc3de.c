// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x10000、0x10001、0x63fffd00。
// 名称：FUN_ram_02ddc3de
// 地址：0x2ddc3de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc3de(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = 0x10000;
  }
  else {
    iVar1 = 0x10001;
  }
  *(int *)((param_1 >> 4) * 4 + -0x63fffd00) = iVar1 << (param_1 & 0xf);
  return;
}
