// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddc432、FUN_ram_02d19c30、FUN_ram_02e6869e、FUN_ram_02ddc408、FUN_ram_02ddc45c，使用字符串 "[TCON]error unknown header "，并访问全局量 LAB_ram_02e34e9a，按多分支选择处理路径。
// 名称：FUN_ram_02e34bb0
// 地址：0x2e34bb0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e34bb0(uint param_1,short *param_2)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int unaff_gp;

  *param_2 = 0;
  uVar11 = 0;
  FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),
                   *(char *)(*(int *)(unaff_gp + 0x7f4) + 8) == '\0');
  FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                   *(char *)(*(int *)(unaff_gp + 0x7f4) + 10) == '\0');
  FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5),
                   *(char *)(*(int *)(unaff_gp + 0x7f4) + 0xb) == '\0');
  FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
  FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5),
                   *(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 0xb));
  FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
  do {
    iVar6 = *(int *)(unaff_gp + 0x7f4);
    if (*(uint *)(unaff_gp + 0x7f0) <= uVar11) {
      FUN_ram_02d19c30(*(undefined2 *)(iVar6 + 0xc));
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 10) == '\0');
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 8) == '\0');
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 5),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 0xb) == '\0');
      return;
    }
    iVar8 = iVar6 + uVar11 * 4;
    if (6 < *(byte *)(iVar8 + 0x12) - 1) {
      FUN_ram_02e6869e("[TCON]error unknown header\n");
      goto LAB_ram_02e34e9a;
    }
    iVar9 = uVar11 + 4;
    switch(*(byte *)(iVar8 + 0x12)) {
    case 1:
      bVar7 = *(byte *)(iVar6 + iVar9 * 4 + 5);
      uVar12 = (uint)(bVar7 >> 4);
      break;
    case 2:
      bVar7 = *(byte *)(iVar6 + iVar9 * 4 + 5) >> 4;
      if (bVar7 != 2) {
        uVar12 = (uint)(bVar7 ^ *(byte *)(iVar6 + 8));
        goto LAB_ram_02e34d14;
      }
      FUN_ram_02ddc432(*(undefined1 *)(iVar6 + 4),*(char *)(iVar6 + 10) == '\0');
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0x10));
      FUN_ram_02ddc408(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 2),0);
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                       *(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 10));
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xe));
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 10) == '\0');
      iVar6 = *(int *)(unaff_gp + 0x7f4);
      goto LAB_ram_02e34e1c;
    case 3:
      uVar12 = (uint)*(byte *)(iVar6 + 8) ^ (uint)*(byte *)(iVar6 + iVar9 * 4 + 5) << 4;
LAB_ram_02e34d14:
      bVar1 = uVar12 == 0;
      goto LAB_ram_02e34d18;
    case 4:
      bVar1 = (uint)*(byte *)(iVar6 + 8) != (uint)*(byte *)(iVar6 + iVar9 * 4 + 5) << 4;
LAB_ram_02e34d18:
      uVar12 = (uint)bVar1;
      uVar4 = 0;
      uVar5 = 1;
      bVar7 = 0;
      goto LAB_ram_02e34d1e;
    case 5:
      bVar7 = *(byte *)(iVar6 + iVar9 * 4 + 5);
      uVar12 = param_1;
      break;
    case 6:
      FUN_ram_02ddc408(*(undefined1 *)(iVar6 + 2),0);
      iVar6 = *(int *)(unaff_gp + 0x7f4) + uVar11 * 4;
      bVar7 = *(byte *)(iVar6 + 0x14);
      bVar2 = *(byte *)(*(int *)(unaff_gp + 0x7f4) + iVar9 * 4 + 5);
      uVar10 = 0;
      uVar13 = (uint)*(byte *)(iVar6 + 0x13);
      for (uVar12 = uVar13; iVar6 = *(int *)(unaff_gp + 0x7f4), (int)uVar12 < (int)(uint)bVar7;
          uVar12 = uVar12 + 1) {
        FUN_ram_02ddc432(*(undefined1 *)(iVar6 + 4),*(char *)(iVar6 + 10) == '\0');
        FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0x10));
        iVar6 = *(int *)(unaff_gp + 0x7f4);
        if (*(char *)(iVar6 + 1) == '\0') {
          uVar4 = *(undefined1 *)(iVar6 + 2);
        }
        else {
          uVar4 = *(undefined1 *)(iVar6 + 3);
        }
        iVar6 = FUN_ram_02ddc45c(uVar4);
        if (iVar6 != 0) {
          uVar3 = uVar12;
          if ((bVar2 & 0xf) == 0) {
            uVar3 = -uVar12;
          }
          uVar10 = uVar10 | 1 << (uVar3 + uVar13 & 0x1f);
        }
        FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
        FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                         *(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 10));
        FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xe));
      }
      *param_2 = (short)uVar10 + *param_2;
LAB_ram_02e34e1c:
      FUN_ram_02ddc408(*(undefined1 *)(iVar6 + 2),1);
      goto LAB_ram_02e34e9a;
    case 7:
      FUN_ram_02ddc432(*(undefined1 *)(iVar6 + 2),*(char *)(iVar6 + 8) == '\0');
      FUN_ram_02ddc432(*(undefined1 *)(*(int *)(unaff_gp + 0x7f4) + 4),
                       *(char *)(*(int *)(unaff_gp + 0x7f4) + 10) == '\0');
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
      iVar6 = *(int *)(unaff_gp + 0x7f4);
      bVar7 = *(byte *)(iVar6 + iVar9 * 4 + 5) >> 4;
      if (bVar7 != *(byte *)(iVar6 + 0xb)) {
        bVar7 = *(byte *)(iVar6 + 0xb) == 0;
      }
      FUN_ram_02ddc432(*(undefined1 *)(iVar6 + 5),bVar7);
      FUN_ram_02d19c30(*(undefined2 *)(*(int *)(unaff_gp + 0x7f4) + 0xc));
      goto LAB_ram_02e34e9a;
    }
    uVar4 = *(undefined1 *)(iVar8 + 0x13);
    uVar5 = *(undefined1 *)(iVar8 + 0x14);
    bVar7 = bVar7 & 0xf;
LAB_ram_02e34d1e:
    FUN_ram_02e34872(uVar12,uVar4,uVar5,bVar7);
LAB_ram_02e34e9a:
    uVar11 = uVar11 + 1;
  } while( true );
}
