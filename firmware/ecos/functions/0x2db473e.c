// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02db7d0c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02db473e
// 地址：0x2db473e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db473e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar2 = FUN_ram_02db7d0c(iVar1,param_2,param_3,param_4);
  return uVar2;
}
