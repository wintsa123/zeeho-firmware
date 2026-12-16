// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466cc、FUN_00f47ca8、FUN_00f466bc、FUN_00f4dd7c、FUN_00f480c8，根据条件分支处理，返回处理结果。
// 名称：FUN_00f48d94
// 地址：0xf48d94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f48d94(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  FUN_00f466cc();
  if (param_1 < 100) {
    iVar1 = param_1 * 4 + 0xf9c50c;
  }
  else {
    iVar1 = 0;
  }
  uVar3 = FUN_00f47ca8(param_1,iVar1);
  if ((int)((ulonglong)uVar3 >> 0x20) == 0 || (int)uVar3 == 0) {
    uVar2 = 0xffffffff;
    FUN_00f466bc(0xfffffff7);
  }
  else {
    uVar2 = 0;
    FUN_00f4dd7c((int)uVar3,1,0);
    FUN_00f480c8(param_1);
  }
  FUN_00f466d0();
  return uVar2;
}
