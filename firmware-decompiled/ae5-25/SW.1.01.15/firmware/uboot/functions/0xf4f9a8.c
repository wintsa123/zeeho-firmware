// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f57e6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f4f9a8
// 地址：0xf4f9a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f4f9a8(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_24;

  uVar2 = 0;
  iVar3 = param_1;
  local_24 = param_2;
  FUN_00f083a8(&local_24,param_1,4,param_4,param_1);
  while (((0 < local_24 && (local_24 < param_2)) && ((int)(uVar2 + local_24) < param_2))) {
    iVar1 = FUN_00f57e6c(param_1 + uVar2 + 4,param_3);
    if (iVar1 == 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = local_24;
      }
      return uVar2;
    }
    uVar2 = uVar2 + local_24;
    if (uVar2 < param_2 - 4U) {
      FUN_00f083a8(&local_24,param_1 + uVar2,4,local_24,iVar3);
    }
    else {
      local_24 = 0;
    }
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  return 0xffffffc3;
}
