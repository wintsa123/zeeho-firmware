// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，操作全局量 DAT_ram_02eb8428，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e54e56
// 地址：0x2e54e56
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e54e56(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int unaff_gp;

  iVar1 = *param_1;
  iVar4 = *(int *)(unaff_gp + 0x1148);
  iVar3 = param_1[1];
  uVar6 = 0;
  puVar5 = (uint *)(param_1 + 2);
  for (iVar2 = 0; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    *(uint *)(iVar4 + iVar1 * 4 + iVar2 * 4) = *puVar5;
    uVar6 = uVar6 ^ *puVar5;
    puVar5 = puVar5 + 1;
  }
  if (uVar6 == param_1[iVar3 + 2]) {
    FUN_ram_02e6869e(&DAT_ram_02eb8428);
  }
  return;
}
