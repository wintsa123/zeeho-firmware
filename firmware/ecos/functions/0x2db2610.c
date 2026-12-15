// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db2610
// 地址：0x2db2610
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db2610(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 0x3c) = param_2;
  return 0;
}
