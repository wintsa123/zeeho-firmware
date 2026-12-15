// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02dc98a0、FUN_ram_02dc98ec、FUN_ram_02d1b5be，操作全局量 LAB_ram_02e181ac、LAB_ram_02e18270，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e1814e
// 地址：0x2e1814e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1814e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_a1;
  int extraout_a1_00;
  int extraout_a1_01;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_38;
  undefined4 local_34;

  uVar9 = *(undefined4 *)(param_1 + 0x774);
  iVar1 = FUN_ram_02d1b476(0x7800);
  if (iVar1 != 0) {
    FUN_ram_02d10b6c(iVar1,0,0x7800);
    FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x68),extraout_a1,0,0,0);
    if ((-1 < extraout_a1_00) &&
       (iVar2 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x68),iVar1,0x7800), -1 < iVar2)) {
      uVar6 = 0;
      iVar8 = 0;
      iVar7 = 0;
      iVar2 = iVar1;
LAB_ram_02e181ac:
      local_38 = 0;
      local_34 = 0;
      if ((iVar1 + 0x7800) - iVar2 < 4) {
        *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xd0);
        *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xd4);
        FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x68));
        if (extraout_a1_01 < 0) goto LAB_ram_02e18270;
        iVar2 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xd0);
        if (0x77ff < iVar2) {
          iVar2 = 0x7800;
        }
        iVar2 = FUN_ram_02dc98ec(*(undefined4 *)(param_1 + 0x68),iVar1,iVar2);
        if (iVar2 < 0) goto LAB_ram_02e18270;
        iVar2 = iVar1;
      }
      if ((*(int *)(param_1 + 0xcc) <= *(int *)(param_1 + 0xd4)) &&
         ((*(int *)(param_1 + 0xcc) != *(int *)(param_1 + 0xd4) ||
          (*(uint *)(param_1 + 200) <= *(uint *)(param_1 + 0xd0))))) {
LAB_ram_02e18298:
        iVar2 = param_1 + iVar7 * 4;
        *(uint *)(iVar2 + 0x40c) = uVar6;
        *(int *)(iVar2 + 0xec) = iVar8;
        if (iVar7 == 0) {
          *(undefined4 *)(param_1 + 0x72c) = 1;
        }
        else {
          *(int *)(param_1 + 0x72c) = iVar7 + 1;
        }
        piVar5 = (int *)(param_1 + 0x40c);
        for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0x72c); iVar2 = iVar2 + 1) {
          iVar7 = *piVar5;
          piVar5 = piVar5 + 1;
          *(int *)(param_1 + 0xe8) = iVar7 + *(int *)(param_1 + 0xe8);
        }
        FUN_ram_02d1b5be(iVar1);
        return 0;
      }
      iVar3 = FUN_ram_02e18052(iVar2,&local_38,uVar9);
      if (iVar3 < 1) {
        if (iVar3 != -2) {
          if (iVar3 == -1) goto LAB_ram_02e18298;
          goto LAB_ram_02e18240;
        }
        iVar2 = iVar2 + 2;
      }
      else {
        iVar8 = iVar8 + iVar3;
        iVar2 = iVar2 + iVar3;
LAB_ram_02e18240:
        iVar3 = FUN_ram_02e17fba(local_38,&local_34);
        if (iVar3 < 1) {
          if (iVar3 == -2) goto LAB_ram_02e18270;
        }
        else {
          uVar6 = uVar6 + iVar3;
          if (0x27fc < uVar6) {
            iVar3 = param_1 + iVar7 * 4;
            *(uint *)(iVar3 + 0x40c) = uVar6;
            uVar6 = 0;
            *(int *)(iVar3 + 0xec) = iVar8;
            iVar7 = iVar7 + 1;
            iVar8 = 0;
          }
        }
        uVar4 = (iVar2 - iVar1) + *(uint *)(param_1 + 0xd8);
        *(uint *)(param_1 + 0xd0) = uVar4;
        *(uint *)(param_1 + 0xd4) =
             *(int *)(param_1 + 0xdc) + (iVar2 - iVar1 >> 0x1f) +
             (uint)(uVar4 < *(uint *)(param_1 + 0xd8));
      }
      goto LAB_ram_02e181ac;
    }
LAB_ram_02e18270:
    FUN_ram_02d1b5be(iVar1);
  }
  return 0xffffffff;
}
