// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466bc、FUN_00f481b4、FUN_00f4874c、FUN_00f466cc、FUN_00f4845c，操作全局量 LAB_00f49734、LAB_00f497e8，根据条件分支处理，返回处理结果。
// 名称：FUN_00f496fc
// 地址：0xf496fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f496fc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c [2];

  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = -0xe;
  }
  local_24 = 0;
  local_20 = 0;
  local_1c[0] = 0;
  if (param_1 == 0) {
LAB_00f49734:
    FUN_00f466bc(iVar1);
    return 0xffffffff;
  }
  iVar1 = FUN_00f481b4(iVar1);
  if (iVar1 < 0) {
    iVar1 = -0x24;
    goto LAB_00f49734;
  }
  iVar1 = FUN_00f4874c(param_1,&local_24);
  if (iVar1 < 0) {
    iVar1 = -0xc;
    goto LAB_00f49734;
  }
  iVar3 = local_24;
  if (local_24 == 0) {
    iVar3 = param_1;
  }
  FUN_00f466cc(iVar1);
  iVar1 = FUN_00f4845c(0,iVar3,&local_28,0,&local_20,local_1c);
  if ((iVar1 == 0) && (local_20 != 0)) {
    uVar2 = 0xffffffec;
  }
  else if (local_1c[0] == 0) {
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      iVar3 = FUN_00f47d38(*(undefined4 *)(iVar1 + 8));
      if (iVar3 == 0) {
        iVar3 = FUN_00f57ef8(local_28,5);
        if (iVar3 == 0) {
LAB_00f497e8:
          uVar2 = 0xffffffef;
        }
        else if (*(int *)(*(int *)(iVar1 + 8) + 200) == 0) {
          iVar3 = FUN_00f4ea04(iVar1,local_28,param_2,0,0);
          uVar4 = 0;
          if (iVar3 != 0) goto LAB_00f49844;
          iVar1 = FUN_00f4c45c(iVar1,local_28);
          if (iVar1 != 0) goto LAB_00f497e8;
          uVar2 = 0xffffffe4;
        }
        else {
          uVar2 = 0xffffffe2;
        }
      }
      else {
        uVar2 = 0xffffffe9;
      }
    }
  }
  else {
    uVar2 = 0xffffffd8;
  }
  uVar4 = 0xffffffff;
  FUN_00f466bc(uVar2);
LAB_00f49844:
  FUN_00f466d0();
  FUN_00f1a278(local_24);
  return uVar4;
}
