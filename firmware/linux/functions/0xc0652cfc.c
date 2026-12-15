// 功能：inet_peer 获取外层包装：根据地址与创建标志查找或新建 peer，处理每 CPU 缓存与全局配额，返回前确保引用计数有效。
// 名称：inet_getpeer
// 地址：0xc0652cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_getpeer(undefined4 *param_1,uint *param_2,int param_3)

{
  undefined4 *puVar1;
  uint *puVar3;
  uint *puVar2;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;

  uVar9 = param_1[1];
  while ((uVar9 & 1) != 0) {
    uVar9 = param_1[1];
  }
  puVar1 = (undefined4 *)*param_1;
  iVar8 = 0x28;
  do {
    if (puVar1 == (undefined4 *)&DAT_c06f97f4) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_c0652d7a;
    }
    if ((short)param_2[4] == 2) {
      iVar7 = 8;
    }
    else {
      iVar7 = 0x10;
    }
    puVar2 = param_2;
    puVar6 = puVar1 + 2;
    while( true ) {
      puVar3 = puVar2 + 1;
      if (*puVar2 != *puVar6) break;
      puVar2 = puVar3;
      puVar6 = puVar6 + 1;
      if ((uint *)(iVar7 + (int)param_2) == puVar3) {
        piVar4 = puVar1 + 0x20;
        HintPreloadData(piVar4);
        goto LAB_c0652d5e;
      }
    }
    if (*puVar2 < *puVar6) {
      puVar1 = (undefined4 *)*puVar1;
    }
    else {
      puVar1 = (undefined4 *)puVar1[1];
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  uVar5 = param_1[1];
  goto LAB_c0652d8e;
  while( true ) {
    bVar10 = (bool)hasExclusiveAccess(piVar4);
    if (bVar10) break;
LAB_c0652d5e:
    ExclusiveAccess(piVar4);
    iVar8 = *piVar4;
    if (iVar8 == -1) goto LAB_c0652d76;
  }
  *piVar4 = iVar8 + 1;
LAB_c0652d76:
  if (iVar8 == -1) {
    bVar10 = param_1[1] != uVar9;
    goto LAB_c0652d98;
  }
LAB_c0652d7a:
  uVar5 = param_1[1];
  if (puVar1 != (undefined4 *)0x0) {
    return;
  }
LAB_c0652d8e:
  bVar10 = false;
  if (uVar5 != uVar9) {
    bVar10 = true;
  }
LAB_c0652d98:
  if (param_3 == 0 && !bVar10) {
    return;
  }
  inet_getpeer_part_0(param_1,param_2,param_3);
  return;
}
