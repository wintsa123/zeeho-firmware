// 功能：位图区域操作公共实现：按 op 查找/置位/清位连续区域
// 名称：__reg_op
// 地址：0xc0537338
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __reg_op(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;

  iVar3 = 1 << (param_3 & 0xff);
  uVar7 = iVar3 + 0x1f;
  if (0x1f < iVar3) {
    iVar3 = 0x20;
  }
  uVar7 = uVar7 >> 5;
  uVar1 = param_2 >> 5;
  uVar6 = (2 << (iVar3 - 1U & 0xff)) + -1 << (param_2 & 0x1f);
  if (param_4 == 1) {
    if (uVar7 != 0) {
      puVar4 = (uint *)(param_1 + uVar1 * 4);
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = *puVar4 | uVar6;
        puVar4 = puVar5;
      } while (puVar5 != (uint *)(param_1 + (uVar1 + uVar7) * 4));
    }
  }
  else {
    if (param_4 != 2) {
      uVar2 = 0;
      puVar4 = (uint *)(param_1 + uVar1 * 4);
      if (uVar7 != 0) {
        do {
          uVar2 = uVar2 + 1;
          if ((*puVar4 & uVar6) != 0) {
            return 0;
          }
          puVar4 = puVar4 + 1;
        } while (uVar7 != uVar2);
      }
      return 1;
    }
    if (uVar7 != 0) {
      puVar4 = (uint *)(param_1 + uVar1 * 4);
      do {
        puVar5 = puVar4 + 1;
        *puVar4 = *puVar4 & ~uVar6;
        puVar4 = puVar5;
      } while ((uint *)(param_1 + (uVar1 + uVar7) * 4) != puVar5);
    }
  }
  return 0;
}
