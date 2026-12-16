// 功能：屏幕向上滚动：按参数移动 vc_screenbuf 区域，并对底部空行填入空格属性。
// 名称：scrup
// 地址：0xc055f0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scrup(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;

  if (param_3 <= param_4 + param_2) {
    param_4 = (param_3 - 1) - param_2;
  }
  if (*(uint *)(param_1 + 0xb0) < param_3) {
    return;
  }
  if (param_3 <= param_2 || param_4 < 1) {
    return;
  }
  if ((param_1 == **(int **)(param_1 + 0x1ec)) &&
     (iVar8 = (**(code **)(*(int *)(param_1 + 0xd0) + 0x20))(), iVar8 != 0)) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0xb4);
  iVar9 = (param_3 - param_2) - param_4;
  puVar4 = (undefined2 *)(param_2 * iVar8 + *(int *)(param_1 + 0xbc));
  puVar5 = (undefined2 *)(iVar8 * (param_4 + param_2) + *(int *)(param_1 + 0xbc));
  uVar2 = iVar9 * iVar8;
  if (puVar4 < puVar5) {
    if (uVar2 >> 1 == 0) goto LAB_c055f146;
    puVar7 = puVar5 + (uVar2 >> 1);
    do {
      uVar1 = *puVar5;
      puVar3 = (undefined2 *)((int)puVar5 + iVar8 * -param_4);
      puVar5 = puVar5 + 1;
      *puVar3 = uVar1;
    } while (puVar5 != puVar7);
  }
  else {
    puVar5 = (undefined2 *)((int)puVar5 + (uVar2 & 0xfffffffe));
    puVar7 = (undefined2 *)((uVar2 & 0xfffffffe) + (int)puVar4);
    if (uVar2 >> 1 == 0) goto LAB_c055f146;
    puVar3 = puVar7 + -(uVar2 >> 1);
    do {
      puVar5 = puVar5 + -1;
      puVar7 = puVar7 + -1;
      *puVar7 = *puVar5;
    } while (puVar3 != puVar7);
  }
  iVar8 = *(int *)(param_1 + 0xb4);
LAB_c055f146:
  iVar6 = *(int *)(param_1 + 0xac);
  uVar1 = *(undefined2 *)(param_1 + 0x114);
  uVar2 = (uint)(iVar8 * param_4) >> 1;
  if (uVar2 != 0) {
    puVar5 = puVar4 + iVar6 * iVar9;
    do {
      puVar7 = puVar5 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar7;
    } while (puVar4 + iVar6 * iVar9 + uVar2 != puVar7);
  }
  return;
}
