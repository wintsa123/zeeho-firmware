// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f40710、FUN_00f5825c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f15de0
// 地址：0xf15de0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f15de0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 < 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x954) = 0x80000000;
  iVar1 = FUN_00f40710();
  if (iVar1 < 0) {
    if (iVar1 == -0x13) {
      uVar2 = 0xffffffed;
    }
    else {
      uVar2 = 0xffffffff;
    }
    return uVar2;
  }
  while ((param_6 != 0 && (param_6 = param_6 + -1, *(int *)(param_1 + 0x954) < 0))) {
    FUN_00f5825c(1);
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x954) != 0) {
    uVar2 = 0xffffffff;
  }
  *param_5 = *(undefined4 *)(param_1 + 0x958);
  return uVar2;
}
