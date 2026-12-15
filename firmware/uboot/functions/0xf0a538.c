// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e40、FUN_00f19d84、FUN_00f19ce4、FUN_00f0a410、FUN_00f0a4dc，使用字符串 "%-*s- %s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f0a538
// 地址：0xf0a538
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f0a538(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int aiStack_34 [2];
  undefined4 *local_2c;
  int local_28;
  undefined4 *local_24;

  if (param_5 == 1) {
    iVar7 = -(param_2 * 4 + 10U & 0xfffffff8);
    iVar4 = 0;
    while( true ) {
      iVar9 = param_2;
      if (param_2 <= iVar4) break;
      *(int *)((int)aiStack_34 + iVar4 * 4 + iVar7 + 4) = iVar4 * 0x1c + param_1;
      iVar4 = iVar4 + 1;
    }
    do {
      iVar9 = iVar9 + -1;
      if (iVar9 < 1) break;
      iVar4 = 0;
      iVar8 = 0;
      puVar10 = (undefined4 *)((int)aiStack_34 + iVar7);
      do {
        puVar6 = puVar10 + 1;
        local_24 = (undefined4 *)*puVar6;
        local_28 = iVar8 + 1;
        local_2c = (undefined4 *)puVar10[2];
        iVar2 = FUN_00f57e40(*local_24,*local_2c);
        puVar1 = local_24;
        iVar8 = local_28;
        if (0 < iVar2) {
          *puVar6 = local_2c;
          iVar4 = iVar4 + 1;
          puVar10[2] = puVar1;
        }
        puVar10 = puVar6;
      } while (iVar8 != iVar9);
    } while (iVar4 != 0);
    for (iVar4 = 0; iVar4 < param_2; iVar4 = iVar4 + 1) {
      puVar10 = *(undefined4 **)((int)aiStack_34 + iVar4 * 4 + iVar7 + 4);
      iVar8 = puVar10[4];
      iVar9 = FUN_00f19d84();
      if (iVar9 != 0) {
        return 1;
      }
      if (iVar8 != 0) {
        FUN_00f19ce4("%-*s- %s\n",8,*puVar10,iVar8);
      }
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    for (iVar7 = 1; param_6 = param_6 + 1, iVar7 < param_5; iVar7 = iVar7 + 1) {
      iVar4 = FUN_00f0a410(*param_6,param_1,param_2);
      if (iVar4 == 0) {
        uVar5 = 1;
        FUN_00f19ce4("Unknown command \'%s\' - try \'help\' without arguments for list of all known commands\n\n"
                     ,*param_6);
      }
      else {
        uVar3 = FUN_00f0a4dc();
        uVar5 = uVar5 | uVar3;
      }
    }
  }
  return uVar5;
}
