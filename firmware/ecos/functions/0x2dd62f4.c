// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d965a6、FUN_ram_02d10ba6，使用字符串 "[H264]%s ERROR: H.264 got NULL sps/pps "，并访问全局量 LAB_ram_02dd6570，根据条件分支处理。
// 名称：FUN_ram_02dd62f4
// 地址：0x2dd62f4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd62f4(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;

  iVar10 = *(int *)(param_1 + 0x10);
  iVar11 = *(int *)(iVar10 + 0x2d400);
  iVar9 = *(int *)(iVar11 + 0xa5340);
  puVar8 = *(undefined4 **)(iVar9 + 0x1335c);
  piVar5 = *(int **)(iVar11 + 0xa5348);
  iVar12 = *(int *)(iVar11 + 0xa5380);
  *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x2d344);
  if (puVar8 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("[H264]%s ERROR: H.264 got NULL sps/pps\n","H264_SeqParaSetEnd");
    uVar2 = *(undefined2 *)(*(int *)(iVar10 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar10 + 0x3e) = *(undefined2 *)(*(int *)(iVar10 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar10 + 0x3c) = uVar2;
    return 1;
  }
  *puVar8 = 1;
  if (*(char *)(iVar10 + 0x2d3f4) != '\0') {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  if ((piVar5 == (int *)0x0) || (*(char *)((int)puVar8 + 0x19) != *(char *)((int)piVar5 + 0x19)))
  goto LAB_ram_02dd6570;
  if ((*piVar5 != 0) &&
     ((cVar3 = *(char *)((int)puVar8 + 0x14d),
      ((((*(char *)(puVar8 + 1) == (char)piVar5[1] && piVar5[2] == puVar8[2]) &&
        piVar5[3] == puVar8[3]) && piVar5[4] == puVar8[4]) &&
      (char)piVar5[6] == *(char *)(puVar8 + 6)) && (char)piVar5[0x53] == *(char *)(puVar8 + 0x53) &&
      (*(char *)((int)piVar5 + 0x14d) == cVar3)))) {
    if (cVar3 == '\0') {
      bVar1 = *(char *)((int)puVar8 + 0x14e) == *(char *)((int)piVar5 + 0x14e);
    }
    else {
      bVar1 = true;
      if (cVar3 == '\x01') {
        if ((piVar5[0x56] != puVar8[0x56] ||
             (piVar5[0x54] != puVar8[0x54] || piVar5[0x55] != puVar8[0x55])) ||
           ((uint)*(ushort *)(piVar5 + 0x57) != (uint)*(ushort *)(puVar8 + 0x57)))
        goto LAB_ram_02dd654a;
        piVar7 = puVar8 + 0x58;
        piVar13 = piVar5 + 0x58;
        bVar1 = true;
        for (uVar6 = 0; uVar6 < *(ushort *)(puVar8 + 0x57); uVar6 = uVar6 + 1) {
          iVar14 = *piVar7;
          piVar7 = piVar7 + 1;
          iVar4 = *piVar13;
          piVar13 = piVar13 + 1;
          bVar1 = (bool)(bVar1 & iVar14 == iVar4);
        }
      }
    }
    if ((bool)(bVar1 & ((((puVar8[0x159] == piVar5[0x159] &&
                          (char)piVar5[0x158] == *(char *)(puVar8 + 0x158)) &&
                         (char)piVar5[0x15a] == *(char *)(puVar8 + 0x15a)) &&
                        *(char *)((int)piVar5 + 0x569) == *(char *)((int)puVar8 + 0x569)) &&
                       puVar8[0x15b] == piVar5[0x15b]))) {
      bVar1 = true;
      if (puVar8[0x15b] == 0) {
        bVar1 = piVar5[0x15c] == puVar8[0x15c];
      }
      if ((bool)((piVar5[0x15e] == puVar8[0x15e] && puVar8[0x15d] == piVar5[0x15d]) & bVar1)) {
        bVar1 = true;
        if (puVar8[0x15e] != 0) {
          bVar1 = ((*(short *)(puVar8 + 0x15f) == (short)piVar5[0x15f] &&
                   *(short *)((int)piVar5 + 0x57e) == *(short *)((int)puVar8 + 0x57e)) &&
                  (short)piVar5[0x160] == *(short *)(puVar8 + 0x160)) &&
                  *(short *)((int)piVar5 + 0x582) == *(short *)((int)puVar8 + 0x582);
        }
        if ((bool)(bVar1 & piVar5[0x161] == puVar8[0x161])) goto LAB_ram_02dd6570;
      }
    }
  }
LAB_ram_02dd654a:
  if ((iVar12 != 0) && (*(char *)(iVar11 + 0x1ae) == '\0')) {
    FUN_ram_02d965a6(iVar10);
  }
  *(undefined4 *)(*(int *)(iVar10 + 0x2d400) + 0xa5348) = 0;
LAB_ram_02dd6570:
  FUN_ram_02d10ba6(*(int *)(iVar10 + 0x2d400) + (uint)*(byte *)((int)puVar8 + 0x19) * 0x838 + 0x1168
                   ,*(int *)(iVar10 + 0x2d400) + 0x90c68);
  *(undefined1 *)(iVar9 + 0x13300) = *(undefined1 *)(puVar8 + 1);
  return 1;
}
