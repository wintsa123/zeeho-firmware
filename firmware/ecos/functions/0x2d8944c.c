// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8941e、FUN_ram_02d848c4、FUN_ram_02e6869e，使用字符串 "PES PTS:%lld,"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8944c
// 地址：0x2d8944c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8944c(int *param_1)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  undefined4 extraout_a1;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_gp;
  undefined8 uVar12;

  iVar11 = param_1[3];
  iVar3 = param_1[1];
  iVar10 = *(int *)(iVar11 + 0x174);
  iVar9 = param_1[2];
  sVar1 = *(short *)(iVar10 + 10);
  iVar6 = *(short *)(iVar10 + 0x10) - iVar3;
  while( true ) {
    iVar5 = iVar6 + iVar3;
    if (sVar1 <= iVar5) {
      param_1[1] = iVar3;
      if (*(char *)(iVar10 + 0xd) < '\0') {
        uVar12 = FUN_ram_02d8941e(iVar10 + 0x38);
        uVar4 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar3 = param_1[7];
        *(undefined8 *)(iVar10 + 0x20) = uVar12;
        if ((iVar3 != 0) && (*(char *)(iVar10 + 8) == *(char *)(iVar10 + 0x99))) {
          *(undefined1 *)((int)param_1 + 0xcd) = 1;
          param_1[0x34] = 3;
          FUN_ram_02d848c4(param_1);
          uVar4 = extraout_a1;
        }
        if (*(int *)(unaff_gp + -0x1defc) == 0x805) {
          FUN_ram_02e6869e("PES PTS:%lld,",uVar4,*(undefined4 *)(iVar10 + 0x20),
                           *(undefined4 *)(iVar10 + 0x24));
        }
      }
      if ((*(byte *)(iVar10 + 0xd) >> 6 & 1) != 0) {
        uVar12 = FUN_ram_02d8941e(iVar10 + 0x3d);
        *(undefined8 *)(iVar10 + 0x28) = uVar12;
        if (*(int *)(unaff_gp + -0x1defc) == 0x805) {
          iVar3 = *(int *)(unaff_gp + -0x1e1b0);
          FUN_ram_02e6869e("PES DTS %llx\n",iVar3,*(undefined4 *)(iVar3 + 0x18),
                           *(undefined4 *)(iVar3 + 0x1c));
        }
      }
      *(undefined2 *)(iVar10 + 10) = 0;
      if ((*(byte *)(iVar10 + 0xd) & 1) == 0) {
        *(code **)(iVar11 + 8) = FUN_ram_02d89ab4;
      }
      else {
        *(undefined2 *)(iVar10 + 0x10) = 0;
        *(code **)(iVar11 + 8) = FUN_ram_02d88c14;
        bVar2 = *(byte *)(iVar10 + 0xd);
        uVar8 = 6;
        if ((bVar2 & 0x20) == 0) {
          uVar8 = bVar2 & 0x20;
        }
        uVar7 = 3;
        if ((bVar2 & 0x10) == 0) {
          uVar7 = bVar2 & 0x10;
        }
        *(ushort *)(iVar10 + 10) = uVar7 + uVar8 + (bVar2 & 2) + (bVar2 >> 2 & 1) + (bVar2 >> 3 & 1)
        ;
      }
      return 1;
    }
    if (iVar9 <= iVar3) break;
    *(undefined1 *)(iVar5 + iVar10 + 0x38) = *(undefined1 *)(*param_1 + iVar3);
    *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + -1;
    if (*(int *)(iVar10 + 0x18) != 0) {
      *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + -1;
    }
    iVar3 = iVar3 + 1;
  }
  *(short *)(iVar10 + 0x10) = (short)iVar5;
  param_1[1] = iVar3;
  return 0;
}
