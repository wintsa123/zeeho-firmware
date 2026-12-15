// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id、FUN_ram_02da4146，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，并访问全局量 PTR_DAT_ram_02fbe9cc_ram_02e9d7bc，根据条件分支处理。
// 名称：FUN_ram_02da43e0
// 地址：0x2da43e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da43e0(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return 1;
  }
  uVar1 = FUN_ram_02da4146(param_1,2);
  iVar4 = unaff_gp + 0x1b0b8 + param_1 * 0x468;
  iVar7 = *(int *)(iVar4 + 0xdc);
  if ((iVar7 != 6) && (uVar5 = *(uint *)(iVar4 + 0xd8), uVar5 != 6)) {
    if (5 < iVar7 - 1U) {
      return 0;
    }
    if (6 < uVar5) {
      return 0;
    }
    puVar6 = (&PTR_DAT_ram_02fbe9cc_ram_02e9d7bc)[uVar5 + iVar7 * 7];
    *(undefined **)(unaff_gp + -0x200d8 + param_1 * 4) =
         (&PTR_DAT_ram_02fbe9cc_ram_02e9d7bc)[iVar7 + uVar5 * 7];
    *(undefined **)(unaff_gp + -0x200e8 + param_1 * 4) = puVar6;
  }
  uVar9 = *(uint *)(*(int *)(unaff_gp + -0x200d8 + param_1 * 4) + param_2 * 4);
  iVar4 = unaff_gp + 0x1b0b8 + param_1 * 0x468;
  puVar3 = (uint *)(iVar4 + 0xd0);
  for (uVar5 = 0; uVar5 != uVar1; uVar5 = uVar5 + 1) {
    uVar8 = 1 << (uVar5 & 0x1f);
    if (((uVar8 & uVar9) != 0) &&
       (uVar2 = *(uint *)(*(int *)(unaff_gp + -0x200e8 + param_1 * 4) + uVar5 * 4),
       uVar2 == (*(uint *)(iVar4 + 0xcc) & uVar2))) {
      *puVar3 = *puVar3 | uVar8;
    }
  }
  return 0;
}
