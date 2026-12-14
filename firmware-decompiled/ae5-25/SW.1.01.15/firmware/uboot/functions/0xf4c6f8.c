// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4a078、FUN_00f4c5b8、FUN_00f4a3c8、FUN_00f4b8e4、FUN_00f4a430，使用字符串 "deleted"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4c6f8
// 地址：0xf4c6f8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4c6f8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1;
  FUN_00f4a078();
  if ((*(int *)(*(int *)(param_1 + 8) + 0x30) != 0) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 8) + 0xd9c), *(int *)(param_1 + 0x1c) != iVar1)) {
    iVar2 = 0;
    FUN_00f4c5b8(param_1,iVar1,"deleted",0,0,param_2);
  }
  FUN_00f4a3c8(param_1);
  FUN_00f4b8e4(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),1,0x684,iVar2);
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_00f4a430(param_1);
  return 1;
}
