// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f473ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f52c54
// 地址：0xf52c54
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f52c54(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_1c;

  iVar3 = *(int *)(param_1 + 8);
  if (param_2 == 0) {
    uVar1 = 1;
  }
  else if (param_3 == 0) {
    local_1c = param_4 << 4;
    iVar2 = FUN_00f473ec(iVar3,&local_1c,4,local_1c,param_1);
    if (iVar2 == 4) {
      iVar2 = FUN_00f473ec(iVar3,param_2,*(undefined4 *)(iVar3 + 0xb4));
      uVar1 = (uint)(iVar2 == *(int *)(iVar3 + 0xb4));
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
    local_1c = param_2;
    for (iVar3 = 0; iVar3 < 8 && uVar1 != 0; iVar3 = iVar3 + 1) {
      iVar2 = *(int *)(param_2 + iVar3 * 4);
      if (iVar2 != 0) {
        uVar1 = FUN_00f52c54(param_1,iVar2,param_3 + -1,iVar3 + param_4 * 8);
      }
    }
  }
  return uVar1;
}
