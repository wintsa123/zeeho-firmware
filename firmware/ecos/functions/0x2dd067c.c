// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dd08a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dd067c
// 地址：0x2dd067c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd067c(int param_1)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;

  iVar4 = *(int *)(param_1 + 0x2d400);
  cVar8 = *(char *)(iVar4 + 0xa7c3a);
  cVar1 = *(char *)(iVar4 + 0xa7c3b);
  cVar2 = *(char *)(iVar4 + 0xa7c39);
  puVar9 = (undefined4 *)(iVar4 + 0xa7b98);
  for (cVar7 = '\0'; cVar7 != cVar8; cVar7 = cVar7 + '\x01') {
    pbVar5 = (byte *)*puVar9;
    puVar9 = puVar9 + 1;
    if (pbVar5 != (byte *)0x0) {
      if (*pbVar5 == 3) {
        iVar10 = *(int *)(*(int *)(pbVar5 + 0x20) + 0x84);
        iVar11 = iVar4 + iVar10 * 5;
        *(undefined1 *)(iVar11 + 0xa7c4d) = 3;
        *(char *)(iVar11 + 0xa7c50) = (char)iVar10;
        *(char *)(iVar11 + 0xa7c51) = (char)*(undefined4 *)(*(int *)(pbVar5 + 0x20) + 0x88);
      }
      else {
        if ((*pbVar5 & 1) == 0) {
          iVar10 = *(int *)(*(int *)(pbVar5 + 0x28) + 0x84);
          iVar11 = iVar4 + iVar10 * 5;
          *(byte *)(iVar11 + 0xa7c4d) = *(byte *)(iVar11 + 0xa7c4d) | 2;
          *(char *)(iVar11 + 0xa7c50) = (char)iVar10;
          iVar10 = *(int *)(pbVar5 + 0x28);
        }
        else {
          iVar10 = *(int *)(*(int *)(pbVar5 + 0x24) + 0x84);
          iVar11 = iVar4 + iVar10 * 5;
          *(byte *)(iVar11 + 0xa7c4d) = *(byte *)(iVar11 + 0xa7c4d) | 1;
          *(char *)(iVar11 + 0xa7c50) = (char)iVar10;
          iVar10 = *(int *)(pbVar5 + 0x24);
        }
        *(char *)(iVar11 + 0xa7c51) = (char)*(undefined4 *)(iVar10 + 0x88);
      }
    }
  }
  *(char *)(iVar4 + 0xa7c4a) = cVar7;
  puVar9 = (undefined4 *)(iVar4 + 0xa7be8);
  for (cVar8 = '\0'; cVar8 != cVar1; cVar8 = cVar8 + '\x01') {
    pbVar5 = (byte *)*puVar9;
    puVar9 = puVar9 + 1;
    if (pbVar5 != (byte *)0x0) {
      if (*pbVar5 == 3) {
        iVar10 = *(int *)(*(int *)(pbVar5 + 0x20) + 0x84);
        iVar11 = iVar4 + iVar10 * 5;
        *(byte *)(iVar11 + 0xa7c4d) = *(byte *)(iVar11 + 0xa7c4d) | 0xc;
        *(char *)(iVar11 + 0xa7c50) = (char)iVar10;
        iVar10 = *(int *)(pbVar5 + 0x20);
      }
      else if ((*pbVar5 & 1) == 0) {
        iVar10 = *(int *)(*(int *)(pbVar5 + 0x28) + 0x84);
        iVar11 = iVar4 + iVar10 * 5;
        *(byte *)(iVar11 + 0xa7c4d) = *(byte *)(iVar11 + 0xa7c4d) | 8;
        *(char *)(iVar11 + 0xa7c50) = (char)iVar10;
        iVar10 = *(int *)(pbVar5 + 0x28);
      }
      else {
        iVar10 = *(int *)(*(int *)(pbVar5 + 0x24) + 0x84);
        iVar11 = iVar4 + iVar10 * 5;
        *(byte *)(iVar11 + 0xa7c4d) = *(byte *)(iVar11 + 0xa7c4d) | 4;
        *(char *)(iVar11 + 0xa7c50) = (char)iVar10;
        iVar10 = *(int *)(pbVar5 + 0x24);
      }
      *(char *)(iVar11 + 0xa7c51) = (char)*(undefined4 *)(iVar10 + 0x88);
    }
  }
  *(char *)(iVar4 + 0xa7c4b) = cVar8;
  piVar3 = (int *)(param_1 + 0x2d400);
  puVar9 = (undefined4 *)(iVar4 + 0xa7b48);
  cVar8 = '\0';
  do {
    if (cVar8 == cVar2) {
      return;
    }
    pbVar5 = (byte *)*puVar9;
    puVar9 = puVar9 + 1;
    if (pbVar5 != (byte *)0x0) {
      if (*pbVar5 == 3) {
        if (*(int *)(*piVar3 + *(int *)(*(int *)(pbVar5 + 0x20) + 0x84) * 0x3c + 0xa84d8) == 1) {
          *(undefined1 *)(iVar4 + *(int *)(*(int *)(pbVar5 + 0x20) + 0x84) * 5 + 0xa7c4e) = 3;
        }
      }
      else if ((*pbVar5 & 1) == 0) {
        if (*(int *)(*piVar3 + *(int *)(*(int *)(pbVar5 + 0x28) + 0x84) * 0x3c + 0xa84d8) == 1) {
          pbVar5 = (byte *)(iVar4 + *(int *)(*(int *)(pbVar5 + 0x28) + 0x84) * 5 + 0xa7c4e);
          bVar6 = *pbVar5 | 2;
          goto LAB_ram_02dd08a4;
        }
      }
      else if (*(int *)(*piVar3 + *(int *)(*(int *)(pbVar5 + 0x24) + 0x84) * 0x3c + 0xa84d8) == 1) {
        pbVar5 = (byte *)(iVar4 + *(int *)(*(int *)(pbVar5 + 0x24) + 0x84) * 5 + 0xa7c4e);
        bVar6 = *pbVar5 | 1;
LAB_ram_02dd08a4:
        *pbVar5 = bVar6;
      }
    }
    cVar8 = cVar8 + '\x01';
  } while( true );
}
