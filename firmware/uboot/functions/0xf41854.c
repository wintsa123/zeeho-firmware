// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f417d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f41854
// 地址：0xf41854
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f41854(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 4) == '\0') {
    return 0;
  }
  uVar1 = FUN_00f417d0();
  return uVar1;
}
