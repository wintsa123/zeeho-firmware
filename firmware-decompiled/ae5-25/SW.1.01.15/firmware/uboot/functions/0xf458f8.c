// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f4428c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f458f8
// 地址：0xf458f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f458f8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30 [9];

  FUN_00f57fa0(local_30,0,0x20);
  iVar1 = FUN_00f4428c(param_1,local_30);
  if (iVar1 == 0) {
    *param_2 = local_30[0];
    param_2[1] = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
