// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d82f2c、FUN_ram_02d7ce2e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7ce9c
// 地址：0x2d7ce9c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7ce9c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d82f2c(param_1,1,&local_1c);
  if (iVar1 == 0) {
    uVar2 = FUN_ram_02d7ce2e(local_1c,param_2,param_3);
    return uVar2;
  }
  return 0xfffffff0;
}
