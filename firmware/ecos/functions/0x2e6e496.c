// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6cea4、FUN_ram_02e6e3d2、FUN_ram_02e69172、FUN_ram_02e6e440，操作全局量 LAB_ram_02e6e528，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6e496
// 地址：0x2e6e496
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e6e4fa) */

undefined4 FUN_ram_02e6e496(int *param_1,int param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_gp;
  longlong lVar9;

  if ((param_1 == (int *)0x0) || (1000000000 < (uint)param_1[1])) {
    puVar3 = (undefined4 *)FUN_ram_02e6cea4();
    uVar5 = 0x16;
LAB_ram_02e6e528:
    *puVar3 = uVar5;
    return 0xffffffff;
  }
  if ((*param_1 != 0) || (param_1[1] != 0)) {
    lVar9 = FUN_ram_02e6e3d2(param_1,1);
    iVar4 = *(int *)(unaff_gp + 0x70d0);
    uVar7 = *(uint *)(iVar4 + 8);
    iVar8 = *(int *)(iVar4 + 0xc);
    lVar2 = *(longlong *)(iVar4 + 8);
    FUN_ram_02e69172(*(undefined4 *)(unaff_gp + 0x3880),iVar4,lVar9);
    puVar1 = (ulonglong *)(*(int *)(unaff_gp + 0x70d0) + 8);
    if ((param_2 != 0) && (*puVar1 < (ulonglong)(lVar9 + lVar2))) {
      uVar6 = uVar7 - *(int *)puVar1;
      FUN_ram_02e6e440(lVar9 + CONCAT44((iVar8 - *(int *)(*(int *)(unaff_gp + 0x70d0) + 0xc)) -
                                        (uint)(uVar7 < uVar6),uVar6),param_2);
      puVar3 = (undefined4 *)FUN_ram_02e6cea4();
      uVar5 = 4;
      goto LAB_ram_02e6e528;
    }
  }
  return 0;
}
