// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7e1a2、FUN_ram_02e6869e、FUN_ram_02d7e4ba、FUN_ram_02d1aff2、FUN_ram_02d1adfc，使用字符串 "This list [%x]"，并访问全局量 LAB_ram_02d82334，根据条件分支处理。
// 名称：FUN_ram_02d822aa
// 地址：0x2d822aa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d822aa(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_gp;

  iVar3 = param_1[0x43];
  piVar4 = *(int **)(iVar3 + 0x4c);
  do {
    iVar2 = FUN_ram_02d7e1a2(4,param_1);
    if (iVar2 != 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return 2;
    }
    if (*(int *)(unaff_gp + -0x1defc) == 0x567) {
      FUN_ram_02e6869e("This list [%x]",piVar4);
      FUN_ram_02e6869e(" %x\n",*piVar4);
    }
    iVar2 = *piVar4;
    if (iVar2 == 0) {
      if ((*(uint *)(iVar3 + 0x30) & 1) != 0) {
        *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) | 2;
      }
LAB_ram_02d82334:
      FUN_ram_02d7e4ba(iVar3);
      bVar1 = true;
      *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x2d9;
      *(undefined1 *)(param_1 + 0x38) = 2;
      FUN_ram_02d1aff2(5);
      FUN_ram_02d1adfc(*(undefined4 *)(iVar3 + 0x14),0xffffffff);
      *(undefined1 *)(param_1 + 0x38) = 3;
      *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x2e3;
    }
    else {
      if (*(int *)(iVar3 + 0x8c) != 0) goto LAB_ram_02d82334;
      param_1[1] = 0;
      *(undefined4 *)(unaff_gp + -0x1e1d4) = 0x2c1;
      *param_1 = iVar2;
      param_1[2] = 10;
      param_1[0x41] = param_1[3] + 8;
      bVar1 = false;
    }
    iVar2 = FUN_ram_02d7e1a2(1,param_1);
    if ((iVar2 != 0) || (!bVar1)) {
      iVar3 = FUN_ram_02d7e1a2(1,param_1);
      if (iVar3 == 0) {
        return 1;
      }
      return 2;
    }
  } while( true );
}
