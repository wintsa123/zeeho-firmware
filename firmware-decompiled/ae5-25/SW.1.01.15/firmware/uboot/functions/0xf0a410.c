// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57eac、FUN_00f57ed8、FUN_00f57e6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f0a410
// 地址：0xf0a410
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 * FUN_00f0a410(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (param_1 != 0) {
    iVar1 = FUN_00f57eac(param_1,0x2e,param_3,param_4,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_00f57ed8(param_1);
    }
    else {
      iVar1 = iVar1 - param_1;
    }
    puVar5 = param_2 + param_3 * 7;
    iVar3 = 0;
    puVar4 = param_2;
    for (; param_2 != puVar5; param_2 = param_2 + 7) {
      iVar2 = FUN_00f57e6c(param_1,*param_2,iVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_00f57ed8(*param_2);
        if (iVar1 == iVar2) {
          return param_2;
        }
        iVar3 = iVar3 + 1;
        puVar4 = param_2;
      }
    }
    if (iVar3 == 1) {
      return puVar4;
    }
  }
  return (undefined4 *)0x0;
}
