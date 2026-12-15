// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x144、0x140、0x148。
// 名称：FUN_ram_02e0d324
// 地址：0x2e0d324
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0d324(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar2 = param_1[3];
  iVar7 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x144);
  iVar8 = param_1[2];
  puVar4 = (undefined1 *)(param_1[1] + iVar7);
  puVar5 = (undefined1 *)(*(int *)(iVar2 + 0x140) + iVar3);
  while( true ) {
    iVar6 = (int)puVar4 - iVar7;
    if (param_2 <= iVar3) {
      *(undefined4 *)(iVar2 + 0x148) = *(undefined4 *)(iVar2 + 0x144);
      *(undefined4 *)(iVar2 + 0x144) = 0;
      return 1;
    }
    if (iVar8 <= iVar6) break;
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + 1;
    *puVar5 = uVar1;
    puVar5 = puVar5 + 1;
  }
  param_1[1] = iVar6;
  *(int *)(iVar2 + 0x144) = iVar3;
  return 0;
}
