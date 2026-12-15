// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6297e、FUN_ram_02e65716，操作全局量 LAB_ram_02e63954，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6390a
// 地址：0x2e6390a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6390a(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  iVar5 = *(int *)(param_1 + 0x10);
  iVar6 = param_2[4];
  for (iVar4 = 0; iVar4 < param_2[1]; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)(*param_2 + iVar4 * 8);
    iVar1 = FUN_ram_02e6297e(uVar3,*puVar2,puVar2[1]);
    if (iVar1 == -1) goto LAB_ram_02e63954;
    iVar5 = iVar5 + iVar1;
    iVar6 = iVar6 - iVar1;
  }
  param_2[4] = iVar6;
  *(int *)(param_1 + 0x10) = iVar5;
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar2 = (undefined4 *)FUN_ram_02e65716();
  *puVar2 = 0;
LAB_ram_02e63954:
  puVar2 = (undefined4 *)FUN_ram_02e65716();
  return *puVar2;
}
