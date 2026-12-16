// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466cc、FUN_00f47c5c、FUN_00f47ca8、FUN_00f4e494、FUN_00f466bc，操作全局量 LAB_00f49254、LAB_00f49298，根据条件分支处理，返回处理结果。
// 名称：FUN_00f49200
// 地址：0xf49200
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f49200(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;

  FUN_00f466cc();
  uVar1 = FUN_00f47c5c(param_1);
  uVar5 = FUN_00f47ca8(param_1,uVar1);
  pbVar2 = (byte *)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if (pbVar2 == (byte *)0x0 || iVar3 == 0) {
    uVar1 = 0xfffffff7;
  }
  else {
    if ((*pbVar2 & 2) != 0) {
      if (*(int *)(*(int *)(iVar3 + 8) + 200) != 0) {
        uVar1 = 0xffffffe2;
        goto LAB_00f49254;
      }
      bVar4 = 6 < param_4;
      if (param_4 == 7) {
        bVar4 = 0xfffffffe < param_3;
      }
      if (!bVar4 || param_4 == 7 && param_3 == 0xffffffff) {
        iVar3 = FUN_00f4e494(iVar3,pbVar2,param_3,param_4);
        goto LAB_00f49298;
      }
    }
    uVar1 = 0xffffffea;
  }
LAB_00f49254:
  FUN_00f466bc(uVar1);
  iVar3 = 0;
LAB_00f49298:
  FUN_00f466d0();
  if (iVar3 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
