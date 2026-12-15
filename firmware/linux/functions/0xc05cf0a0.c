// 功能：为函数字符串表附加 ID：统计字符串数量，分配并复制字符串表与描述符数组，添加到函数对象并初始化 ID，失败释放分配。
// 名称：usb_gstrings_attach
// 地址：0xc05cf0a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * usb_gstrings_attach(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;

  if (*param_2 == 0) {
    return (int *)&DAT_ffffffea;
  }
  piVar2 = param_2;
  iVar14 = 0;
  do {
    iVar11 = iVar14;
    piVar2 = piVar2 + 1;
    iVar14 = iVar11 + 1;
  } while (*piVar2 != 0);
  iVar11 = iVar11 + 2;
  piVar2 = (int *)__kmalloc((param_3 + 2) * 8 * iVar14 + iVar11 * 4 + 8,0x24000c0);
  if (piVar2 == (int *)0x0) {
    piVar16 = (int *)&DAT_fffffff4;
  }
  else {
    piVar13 = piVar2 + 2;
    piVar12 = piVar13 + iVar11;
    piVar16 = piVar2 + 1;
    piVar3 = param_2;
    do {
      piVar15 = piVar3 + 1;
      puVar6 = (undefined2 *)*piVar3;
      piVar16 = piVar16 + 1;
      *piVar16 = (int)piVar12;
      piVar3 = piVar12 + 2;
      *(undefined2 *)piVar12 = *puVar6;
      piVar12[1] = (int)piVar3;
      iVar11 = *(int *)(puVar6 + 2);
      if (param_3 != 0) {
        iVar7 = 0;
        do {
          puVar5 = *(undefined1 **)(iVar11 + 4 + iVar7 * 8);
          if (puVar5 == (undefined1 *)0x0) {
            puVar5 = &DAT_c07556d8;
          }
          piVar12[iVar7 * 2 + 3] = (int)puVar5;
          iVar7 = iVar7 + 1;
        } while (param_3 != iVar7);
        piVar3 = piVar3 + (param_3 + 2) * 2 + -4;
      }
      piVar12 = piVar3 + 2;
      piVar3[1] = 0;
      piVar3 = piVar15;
    } while (param_2 + iVar14 != piVar15);
    piVar13[iVar14] = 0;
    piVar16 = piVar2;
    if (piVar2 < (int *)0xfffff001) {
      pbVar8 = *(byte **)(piVar2[2] + 4);
      bVar1 = *(byte *)(param_1 + 0x4c);
      uVar4 = (uint)bVar1;
      if (*(int *)(pbVar8 + 4) == 0) {
LAB_c05cf190:
        *(byte *)(param_1 + 0x4c) = bVar1;
        if (iVar14 != 1) {
          do {
            iVar7 = *(int *)(piVar2[2] + 4);
            iVar11 = *(int *)(piVar13[1] + 4);
            iVar9 = 0;
            if (param_3 != 0) {
              do {
                *(undefined1 *)(iVar11 + iVar9 * 8) = *(undefined1 *)(iVar7 + iVar9 * 8);
                iVar9 = iVar9 + 1;
              } while (param_3 != iVar9);
            }
            bVar17 = piVar13 != piVar2 + iVar14;
            piVar13 = piVar13 + 1;
          } while (bVar17);
        }
        puVar10 = *(undefined4 **)(param_1 + 0x44);
        *(int **)(param_1 + 0x44) = piVar2;
        *piVar2 = param_1 + 0x40;
        piVar2[1] = (int)puVar10;
        *puVar10 = piVar2;
        return *(int **)(piVar2[2] + 4);
      }
      if (uVar4 < 0xfe) {
        do {
          uVar4 = uVar4 + 1;
          bVar1 = (byte)uVar4;
          *pbVar8 = bVar1;
          if (*(int *)(pbVar8 + 0xc) == 0) goto LAB_c05cf190;
          pbVar8 = pbVar8 + 8;
        } while (uVar4 != 0xfe);
      }
      piVar16 = (int *)0xffffffed;
      kfree(piVar2);
    }
  }
  return piVar16;
}
