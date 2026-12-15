// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68，操作全局量 LAB_00f3a764，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f3a5d0
// 地址：0xf3a5d0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3a5d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;

  iVar6 = *(int *)(param_2 + 0x1b8);
  iVar7 = *(int *)(param_2 + 0x1d0);
  if ((*(uint *)(param_2 + 0x58) & 2) == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = 2;
  }
  iVar2 = FUN_00f58e68(param_3,iVar6,param_3,*(uint *)(param_2 + 0x58),param_1,param_2,param_3);
  iVar3 = FUN_00f58e68(param_4 + -1 + param_3,iVar6);
  iVar7 = iVar7 + 4;
  iVar3 = (iVar3 - iVar2) + 1;
  iVar8 = iVar6 * iVar3;
  iVar5 = *(int *)(param_2 + 0x1bc) * iVar3;
  iVar6 = iVar6 * iVar2;
  if (iVar6 != 0) {
    (**(code **)(param_2 + 0x34))(param_1,5,iVar6,0xffffffff);
  }
  param_5 = param_5 + iVar6;
  (**(code **)(param_2 + 0x14))(param_1,param_5,iVar8);
  iVar6 = param_5;
  for (iVar8 = 0; iVar8 < iVar5; iVar8 = iVar8 + *(int *)(param_2 + 0x1bc)) {
    (**(code **)(param_2 + 0x1dc))(param_1,iVar6,*(int *)(param_2 + 0x208) + iVar8);
    iVar6 = iVar6 + *(int *)(param_2 + 0x1b8);
  }
  iVar6 = 0;
  do {
    iVar8 = *(int *)(param_2 + 0x1bc);
    if (iVar5 + -1 <= iVar6) {
      iVar2 = iVar8 * iVar2;
      uVar4 = *(uint *)(iVar7 + iVar2 * 4);
      uVar9 = -iVar1 & uVar4;
      if ((iVar1 - 1U & uVar4) == 0) {
        iVar6 = iVar5;
      }
      else {
        iVar6 = iVar5 + 1;
      }
      if ((iVar1 - 1U & *(uint *)(iVar7 + (iVar8 * iVar3 + iVar2) * 4)) != 0) {
        iVar6 = iVar6 + 1;
      }
      (**(code **)(param_2 + 0x34))(param_1,5,uVar9 + *(int *)(param_1 + 0x14),0xffffffff);
      (**(code **)(param_2 + 0x14))(param_1,*(int *)(param_2 + 0x1a4) + uVar9,iVar6);
LAB_00f3a764:
      for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
        *(undefined1 *)(*(int *)(param_2 + 0x208) + iVar6 + 0x500) =
             *(undefined1 *)(*(int *)(param_2 + 0x1a4) + *(int *)(iVar7 + iVar2 * 4 + iVar6 * 4));
      }
      for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + iVar1) {
        iVar7 = (**(code **)(param_2 + 0x1e0))
                          (param_1,param_5,*(int *)(param_2 + 0x208) + iVar6 + 0x500,
                           *(int *)(param_2 + 0x208) + iVar6);
        bVar10 = iVar7 < 0;
        if (bVar10) {
          *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 1;
        }
        else {
          iVar7 = *(int *)(param_1 + 0x90) + iVar7;
        }
        iVar1 = *(int *)(param_2 + 0x1bc);
        if (!bVar10) {
          *(int *)(param_1 + 0x90) = iVar7;
        }
        param_5 = param_5 + *(int *)(param_2 + 0x1b8);
      }
      return 0;
    }
    iVar8 = iVar8 * iVar2 + iVar6;
    if (*(int *)(iVar7 + iVar8 * 4) + 1 != *(int *)(iVar7 + iVar8 * 4 + 4)) {
      iVar2 = 0;
      (**(code **)(param_2 + 0x34))(param_1,5,*(undefined4 *)(param_1 + 0x14),0xffffffff);
      (**(code **)(param_2 + 0x14))
                (param_1,*(undefined4 *)(param_2 + 0x1a4),*(undefined4 *)(param_1 + 0x18));
      goto LAB_00f3a764;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
