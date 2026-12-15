// 功能：将事件结果折算为运行状态。按编号定位 0x20000754 起的 16 字节记录，先经计数去抖，再更新状态掩码、出现次数及变化标志。
// 名称：FUN_08013480
// 地址：0x8013480
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08013480(ushort *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  uVar6 = (uint)*param_1;
  puVar9 = param_4;
  if (uVar6 < 9) {
    puVar8 = (undefined4 *)(&DAT_20000754 + uVar6 * 0x10);
  }
  else {
    if (param_3 == 0) {
      FUN_0801345c(param_4);
      return;
    }
    puVar8 = (undefined4 *)&DAT_20000754;
    FUN_0801345c(&DAT_20000754);
    _DAT_20000758 = *param_1;
    uVar6 = (uint)_DAT_20000758;
    _DAT_20000754 = param_1;
  }
  iVar2 = FUN_080140fa(param_2,puVar8,param_1,uVar6,puVar9);
  *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) & 0xf9;
  *(undefined1 *)(puVar8 + 3) = 0;
  if (iVar2 == 1) {
    if ((*(byte *)((int)puVar8 + 0xb) & 1) == 0) {
      *(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) + 1;
      *(char *)(puVar8 + 2) = *(char *)(puVar8 + 2) + '\x01';
      *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 2;
      if (((*(byte *)(*(int *)(param_1 + 2) + 7) < 5) &&
          ((&DAT_200007f0)[*(byte *)(*(int *)(param_1 + 2) + 7)] == '\x01')) &&
         ((*(byte *)((int)puVar8 + 0xd) & 1) == 0)) {
        cVar5 = *(char *)((int)puVar8 + 10);
        if ((cVar5 == -1) ||
           (*(char *)((int)puVar8 + 10) = cVar5 + '\x01',
           *(byte *)(*(int *)(param_1 + 2) + 8) <= (byte)(cVar5 + 1U))) {
          *(byte *)((int)puVar8 + 0xb) = *(byte *)((int)puVar8 + 0xb) | 8;
        }
        *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 1;
      }
    }
    *(byte *)((int)puVar8 + 0xb) = *(byte *)((int)puVar8 + 0xb) & 0xaf | 0x23;
  }
  else if (iVar2 == 0) {
    bVar1 = *(byte *)((int)puVar8 + 0xb);
    if ((bVar1 & 1) != 0) {
      *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 2;
    }
    *(byte *)((int)puVar8 + 0xb) = bVar1 & 0xae;
    if ((*(int *)(param_1 + 0xe) != 0) && (*(char *)(*(int *)(param_1 + 0xe) + 5) == '\x02')) {
      *(byte *)((int)puVar8 + 0xb) = bVar1 & 0x2e;
    }
  }
  cVar5 = *(char *)(puVar8 + 2);
  if (*(char *)(puVar8 + 2) < *(char *)((int)puVar8 + 9)) {
    cVar5 = *(char *)((int)puVar8 + 9);
  }
  *(char *)((int)puVar8 + 9) = cVar5;
  uVar3 = puVar8[1];
  uVar4 = puVar8[2];
  uVar7 = puVar8[3];
  *param_4 = *puVar8;
  param_4[1] = uVar3;
  param_4[2] = uVar4;
  param_4[3] = uVar7;
  return;
}
