// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466bc、FUN_00f481b4、FUN_00f466cc、FUN_00f485c0、FUN_00f57fa0，操作全局量 LAB_00f49d74、DAT_00f9d000，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f49cec
// 地址：0xf49cec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f49cec(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_20;
  int local_1c [2];

  local_20 = 0;
  local_1c[0] = 0;
  if (param_1 == 0) {
    FUN_00f466bc(0xfffffff2);
    return 0;
  }
  iVar3 = FUN_00f481b4();
  if (iVar3 < 0) {
    FUN_00f466bc(0xffffffdc);
    return 0;
  }
  FUN_00f466cc();
  iVar3 = FUN_00f485c0(0,param_1,0,1,0,&local_20,local_1c);
  if ((iVar3 == 0) && (local_20 != 0)) {
LAB_00f49d74:
    uVar4 = 0xffffffec;
  }
  else if (local_1c[0] == 0) {
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 100) == 3) {
        iVar6 = 0;
        iVar7 = 0;
        while( true ) {
          bVar8 = iVar6 == 0x13;
          if (iVar6 < 0x14) {
            bVar8 = iVar7 == 0;
          }
          if (!bVar8) break;
          iVar1 = iVar6 * 0x228;
          iVar7 = iVar1 + 0xf999ec;
          iVar6 = iVar6 + 1;
          if ((*(byte *)(iVar1 + 0xf99c12) & 0x10) != 0) {
            iVar7 = 0;
          }
        }
        if (iVar7 != 0) {
          FUN_00f57fa0(iVar7,0,0x228);
          *(int *)(iVar7 + 0x214) = iVar3;
          *(byte *)(iVar7 + 0x226) = *(byte *)(iVar7 + 0x226) | 0x10;
          FUN_00f57d98(iVar7 + 0x110,param_1,0x100);
          puVar5 = (undefined1 *)(iVar7 + 0x21c);
          *(undefined1 **)(iVar7 + 0x21c) = puVar5;
          puVar2 = _DAT_00f9d000;
          *(undefined1 **)(iVar7 + 0x220) = puVar5;
          if (puVar2 == (undefined1 *)0x0) {
            _DAT_00f9d000 = &DAT_00f9d000;
            _DAT_00f9d004 = &DAT_00f9d000;
          }
          *(undefined1 **)(_DAT_00f9d000 + 4) = puVar5;
          *(undefined1 **)(iVar7 + 0x21c) = _DAT_00f9d000;
          *(undefined1 **)(iVar7 + 0x220) = &DAT_00f9d000;
          _DAT_00f9d000 = puVar5;
          FUN_00f47da4(iVar7);
        }
        goto LAB_00f49e5c;
      }
      goto LAB_00f49d74;
    }
    uVar4 = 0xfffffffe;
  }
  else {
    uVar4 = 0xffffffd8;
  }
  FUN_00f466bc(uVar4);
  iVar7 = 0;
LAB_00f49e5c:
  FUN_00f466d0();
  return iVar7;
}
