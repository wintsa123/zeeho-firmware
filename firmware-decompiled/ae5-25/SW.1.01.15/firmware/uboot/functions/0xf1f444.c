// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x63ff9380、0x63ff9300、0xfffffffe。
// 名称：FUN_00f1f444
// 地址：0xf1f444
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1f444(int *param_1)

{
  int iVar1;

  iVar1 = -0x63ff9380;
  if (*param_1 != 0) {
    iVar1 = -0x63ff9300;
  }
  *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) & 0xfffffffe | param_1[1] & 1U;
  *(uint *)(iVar1 + 0x60) = *(ushort *)(param_1 + 2) & 0x3ff;
  *(uint *)(iVar1 + 100) = *(ushort *)((int)param_1 + 10) & 0x3ff;
  return;
}
