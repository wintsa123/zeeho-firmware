// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466bc、FUN_00f481b4、FUN_00f4874c、FUN_00f466cc、FUN_00f4845c，操作全局量 LAB_00f494d0、LAB_00f49604，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f49454
// 地址：0xf49454
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f49454(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  local_2c = 0;
  local_28 = 0;
  iVar1 = param_1;
  if (param_2 == 0 || param_1 == 0) {
    iVar1 = -0xe;
  }
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (param_2 == 0 || param_1 == 0) {
LAB_00f494d0:
    FUN_00f466bc(iVar1);
    return 0xffffffff;
  }
  iVar1 = FUN_00f481b4(iVar1);
  if ((iVar1 < 0) || (iVar1 = FUN_00f481b4(param_2), iVar1 < 0)) {
    iVar1 = -0x24;
    goto LAB_00f494d0;
  }
  iVar1 = FUN_00f4874c(param_2,&local_1c);
  if (iVar1 < 0) {
    iVar1 = -0xc;
    goto LAB_00f494d0;
  }
  iVar1 = local_1c;
  if (local_1c == 0) {
    iVar1 = param_2;
  }
  FUN_00f466cc();
  iVar2 = FUN_00f4845c(0,param_1,&local_34,0,&local_2c,&local_24);
  iVar3 = FUN_00f4845c(0,iVar1,&local_30,0,&local_28,&local_20);
  iVar4 = FUN_00f485c0(0,param_1,0,0,0,0,0);
  uVar5 = FUN_00f485c0(0,iVar1,0,0,0,0,0);
  if (iVar2 == iVar4) {
    local_34 = 0;
  }
  if (((iVar2 == 0) && (local_2c != 0)) || ((iVar3 == 0 && (local_28 != 0)))) {
    uVar5 = 0xffffffec;
  }
  else if ((local_24 == 0) && (local_20 == 0)) {
    if (((iVar2 == 0) || (local_34 == 0)) || (iVar1 = FUN_00f57e6c(local_34,".",2), iVar1 != 0)) {
      if ((iVar3 == 0 || iVar2 == 0) || (iVar4 == 0)) {
        uVar5 = 0xfffffffe;
      }
      else if (*(int *)(*(int *)(iVar4 + 8) + 200) == 0) {
        iVar1 = FUN_00f4c1e0(uVar5);
        if (iVar1 == 0) {
          if (*(int *)(iVar2 + 8) == *(int *)(iVar3 + 8)) {
            if (*(int *)(iVar4 + 100) == 3) {
              bVar7 = true;
              iVar1 = iVar3;
              while( true ) {
                bVar6 = bVar7;
                if (iVar1 == 0) {
                  bVar6 = false;
                }
                if (!bVar6) break;
                bVar7 = iVar1 != iVar4;
                iVar1 = *(int *)(iVar1 + 0x1c);
              }
              if (!bVar7) goto LAB_00f49604;
            }
            iVar1 = FUN_00f4ebec(iVar2,local_34,iVar3,local_30);
            goto LAB_00f496c8;
          }
          uVar5 = 0xffffffee;
        }
        else {
          uVar5 = 0xffffffd9;
        }
      }
      else {
        uVar5 = 0xffffffe2;
      }
    }
    else {
LAB_00f49604:
      uVar5 = 0xffffffea;
    }
  }
  else {
    uVar5 = 0xffffffd8;
  }
  FUN_00f466bc(uVar5);
  iVar1 = 0;
LAB_00f496c8:
  FUN_00f466d0();
  FUN_00f1a278(local_1c);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  return 0;
}
