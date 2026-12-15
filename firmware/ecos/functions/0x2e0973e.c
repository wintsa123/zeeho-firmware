// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "s Fill buffer: %d %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e0973e
// 地址：0x2e0973e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0973e(int *param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_gp;

  iVar3 = param_1[3];
  iVar7 = param_1[1];
  iVar8 = param_1[2];
  iVar4 = *param_1;
  iVar5 = *(int *)(iVar3 + 0x1bc);
  iVar9 = *(int *)(iVar3 + 0x1c4);
  if (*(int *)(unaff_gp + -0x1defc) == 0x2a) {
    FUN_ram_02e6869e("s Fill buffer: %d %d\n",iVar5,param_2);
  }
  puVar2 = (undefined1 *)(iVar4 + iVar7);
  puVar6 = (undefined1 *)(iVar5 + iVar9);
  while( true ) {
    iVar7 = (int)puVar2 - iVar4;
    if (param_2 <= iVar5) {
      if (*(int *)(unaff_gp + -0x1defc) == 0x2a) {
        FUN_ram_02e6869e("e Fill buffer: %d %d\n",iVar5,param_2);
      }
      param_1[1] = iVar7;
      *(undefined4 *)(iVar3 + 0x1bc) = 0;
      return 1;
    }
    if (iVar8 <= iVar7) break;
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    iVar5 = iVar5 + 1;
    *puVar6 = uVar1;
    puVar6 = puVar6 + 1;
  }
  param_1[1] = iVar7;
  *(int *)(iVar3 + 0x1bc) = iVar5;
  return 0;
}
