// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02dc5106
// 地址：0x2dc5106
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc5106(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  FUN_ram_02d1adfc(param_1[6],0xffffffff);
  iVar1 = *param_1;
  if ((int *)param_1[1] == (int *)0x0) {
    iVar2 = param_1[2];
  }
  else {
    iVar2 = *(int *)param_1[1];
  }
  FUN_ram_02d1adb8(param_1[6]);
  return iVar2 + iVar1;
}
