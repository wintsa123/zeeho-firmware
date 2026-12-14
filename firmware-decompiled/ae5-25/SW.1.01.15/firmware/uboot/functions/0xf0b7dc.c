// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1ab70、FUN_00f1a278，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f0b7dc
// 地址：0xf0b7dc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0b7dc(int *param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[2];
  if (iVar1 <= param_1[1]) {
    iVar2 = *param_1;
    param_1[2] = iVar1 + 100;
    iVar1 = FUN_00f1ab70(iVar2,iVar1 + 0x65);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      FUN_00f1a278(iVar2);
    }
  }
  if (*param_1 != 0) {
    *(undefined1 *)(*param_1 + param_1[1]) = param_2;
    iVar1 = param_1[1];
    param_1[1] = iVar1 + 1;
    *(undefined1 *)(*param_1 + iVar1 + 1) = 0;
  }
  return;
}
