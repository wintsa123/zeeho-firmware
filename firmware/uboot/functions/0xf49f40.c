// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466bc、FUN_00f466cc、FUN_00f466d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f49f40
// 地址：0xf49f40
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f49f40(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    FUN_00f466bc(0xfffffff2);
    return 0xffffffff;
  }
  FUN_00f466cc();
  iVar1 = *(int *)(param_1 + 0x21c);
  *(byte *)(param_1 + 0x226) = *(byte *)(param_1 + 0x226) & 0xef;
  piVar2 = *(int **)(param_1 + 0x220);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  FUN_00f466d0();
  return 0;
}
