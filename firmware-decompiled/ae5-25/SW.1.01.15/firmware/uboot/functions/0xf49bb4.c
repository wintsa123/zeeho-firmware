// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f481b4、FUN_00f466cc、FUN_00f481fc、FUN_00f466bc、FUN_00f4f894，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f49bb4
// 地址：0xf49bb4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

longlong FUN_00f49bb4(int param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  if (param_1 == 0) {
    uVar2 = 0xfffffff2;
  }
  else {
    iVar3 = FUN_00f481b4(param_1);
    if (-1 < iVar3) {
      FUN_00f466cc();
      iVar3 = FUN_00f481fc(param_1,&uStack_14);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc4) == 0)) {
        lVar1 = -1;
        FUN_00f466bc(0xffffffea);
      }
      else {
        iVar4 = FUN_00f4f894();
        lVar1 = (longlong)iVar4 * (longlong)*(int *)(iVar3 + 0xa4);
      }
      FUN_00f466d0();
      return lVar1;
    }
    uVar2 = 0xffffffdc;
  }
  FUN_00f466bc(uVar2);
  return -1;
}
