// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466bc、FUN_00f481b4、FUN_00f466cc、FUN_00f485c0、FUN_00f4845c，操作全局量 LAB_00f492e0、LAB_00f4934c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f492ac
// 地址：0xf492ac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f492ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_24;
  int local_20;
  int local_1c;

  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = -0xe;
  }
  local_20 = 0;
  local_1c = 0;
  if (param_1 == 0) {
LAB_00f492e0:
    FUN_00f466bc(iVar1);
    return 0xffffffff;
  }
  iVar1 = FUN_00f481b4(iVar1);
  if (iVar1 < 0) {
    iVar1 = -0x24;
    goto LAB_00f492e0;
  }
  FUN_00f466cc();
  iVar1 = FUN_00f485c0(0,param_1,0,0,0,0,0);
  iVar2 = FUN_00f4845c(0,param_1,&local_24,0,&local_20,&local_1c);
  if ((iVar2 == 0) && (local_20 != 0)) {
LAB_00f4934c:
    uVar3 = 0xffffffec;
  }
  else if (local_1c == 0) {
    if (iVar2 != 0) {
      iVar4 = FUN_00f57e6c(local_24,".",2);
      if (iVar4 == 0) {
        uVar3 = 0xffffffea;
LAB_00f493f4:
        uVar5 = 0;
        FUN_00f466bc(uVar3);
        goto LAB_00f49430;
      }
      if (iVar1 != 0) {
        if (*(int *)(*(int *)(iVar1 + 8) + 200) != 0) {
          FUN_00f466bc(0xffffffe2);
          uVar5 = 0;
          goto LAB_00f49430;
        }
        if (param_2 == 0) {
          if (*(int *)(iVar1 + 100) == 3) {
            FUN_00f466bc(0xffffffeb);
            uVar5 = 0;
            goto LAB_00f49430;
          }
        }
        else {
          if (*(int *)(iVar1 + 100) != 3) goto LAB_00f4934c;
          if (iVar1 == *(int *)(*(int *)(iVar1 + 8) + 0xd80)) {
            uVar3 = 0xfffffff0;
            goto LAB_00f493f4;
          }
        }
        uVar5 = FUN_00f4ebdc(iVar2,local_24);
        iVar1 = 1 - uVar5;
        if (1 < uVar5) {
          iVar1 = 0;
        }
        if (param_2 == 0) {
          iVar1 = 0;
        }
        if (iVar1 == 0) goto LAB_00f49430;
        uVar3 = 0xffffffd9;
        goto LAB_00f49428;
      }
    }
    uVar3 = 0xfffffffe;
  }
  else {
    uVar3 = 0xffffffd8;
  }
LAB_00f49428:
  uVar5 = 0;
  FUN_00f466bc(uVar3);
LAB_00f49430:
  FUN_00f466d0();
  if (uVar5 == 0) {
    return 0xffffffff;
  }
  return 0;
}
