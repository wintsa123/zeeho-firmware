// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dcfdfe
// 地址：0x2dcfdfe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcfdfe(int param_1,uint param_2,code *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;

  if (param_2 < 2) {
    return;
  }
  iVar2 = 0;
  while (uVar3 = iVar2 + 1, uVar3 < (param_2 - 1) / 3) {
    iVar2 = uVar3 * 3;
  }
  puVar4 = (undefined1 *)(uVar3 * 4);
  do {
    for (puVar6 = puVar4; puVar6 < (undefined1 *)(param_2 << 2); puVar6 = puVar6 + 4) {
      puVar5 = puVar6 + (param_1 - (int)puVar4);
      do {
        puVar8 = puVar5 + (int)puVar4;
        iVar2 = (*param_3)(puVar5,puVar8);
        if (iVar2 < 1) break;
        puVar7 = puVar5;
        do {
          uVar1 = *puVar7;
          *puVar7 = *puVar8;
          puVar7 = puVar7 + 1;
          *puVar8 = uVar1;
          puVar8 = puVar8 + 1;
        } while (puVar7 != puVar5 + 4);
        puVar5 = puVar5 + -(int)puVar4;
      } while (puVar4 <= puVar5 + ((int)puVar4 - param_1));
    }
    puVar4 = (undefined1 *)((uint)(puVar4 + -4) / 3);
    if (puVar4 == (undefined1 *)0x0) {
      return;
    }
  } while( true );
}
