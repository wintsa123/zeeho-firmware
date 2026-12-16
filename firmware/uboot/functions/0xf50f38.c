// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f50034，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f50f38
// 地址：0xf50f38
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f50f38(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  if ((param_3 < 0) || (*(int *)(param_1 + 0xe08) <= param_3)) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xe0c) + param_3 * 0xc;
    local_14 = *(undefined4 *)(*(int *)(param_1 + 0xe0c) + param_3 * 0xc);
    local_10 = *(undefined4 *)(iVar2 + 4);
    local_c = *(undefined4 *)(iVar2 + 8);
    local_18 = 0;
    FUN_00f50034(param_2,&local_18);
    uVar1 = 1;
  }
  return uVar1;
}
