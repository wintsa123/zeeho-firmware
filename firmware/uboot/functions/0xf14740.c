// 功能：处理 test 命令，解析脚本条件与比较运算，返回对应的命令状态。
// 名称：FUN_00f14740
// 地址：0xf14740
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f14740(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;

  iVar1 = DAT_00f14a8c;
  if ((int)argc < 3) {
    return 1;
  }
  puVar6 = (undefined4 *)(argv + 4);
  iVar8 = argc - 1;
  bVar13 = false;
  uVar9 = 0xffffffff;
  uVar5 = 0;
  iVar7 = 0;
LAB_00f1476c:
  iVar10 = 0;
  do {
    iVar4 = *(int *)(iVar1 + iVar10 * 0x10);
    if (iVar4 < iVar8) {
      iVar11 = iVar1 + iVar10 * 0x10;
      iVar4 = FUN_00f57e40(puVar6[iVar4],*(undefined4 *)(iVar11 + 4));
      if (iVar4 == 0) break;
    }
    iVar10 = iVar10 + 1;
    if (iVar10 == 0x10) goto LAB_00f14a78;
  } while( true );
  iVar4 = *(int *)(iVar11 + 0xc);
  iVar10 = *(int *)(iVar11 + 8);
  if (iVar8 < iVar4) {
LAB_00f14a78:
    uVar5 = 1;
    goto LAB_00f14a7c;
  }
  switch(iVar10) {
  case 4:
    uVar2 = FUN_00f57ed8(puVar6[1]);
    goto LAB_00f1482c;
  case 5:
    iVar10 = FUN_00f57ed8(puVar6[1]);
    goto LAB_00f14844;
  case 6:
    uVar2 = FUN_00f57e40(*puVar6,puVar6[2]);
LAB_00f1482c:
    uVar5 = 1 - uVar2;
    if (1 < uVar2) {
      uVar5 = 0;
    }
    break;
  case 7:
    iVar10 = FUN_00f57e40(*puVar6,puVar6[2]);
LAB_00f14844:
    uVar5 = (uint)(iVar10 != 0);
    break;
  case 8:
    uVar5 = FUN_00f57e40(*puVar6,puVar6[2]);
    uVar5 = uVar5 >> 0x1f;
    break;
  case 9:
    iVar10 = FUN_00f57e40(*puVar6,puVar6[2]);
    bVar12 = iVar10 == 0;
    bVar14 = false;
    goto LAB_00f14994;
  case 10:
    iVar10 = FUN_00f58c80(*puVar6,0,10);
    iVar11 = FUN_00f58c80(puVar6[2],0,10);
    uVar5 = (uint)(iVar10 == iVar11);
    break;
  case 0xb:
    iVar10 = FUN_00f58c80(*puVar6,0,10);
    iVar11 = FUN_00f58c80(puVar6[2],0,10);
    uVar5 = (uint)(iVar10 != iVar11);
    break;
  case 0xc:
    iVar10 = FUN_00f58c80(*puVar6,0,10);
    iVar11 = FUN_00f58c80(puVar6[2],0,10);
    uVar5 = (uint)(iVar10 < iVar11);
    break;
  case 0xd:
    iVar10 = FUN_00f58c80(*puVar6,0,10);
    iVar11 = FUN_00f58c80(puVar6[2],0,10);
    uVar5 = (uint)(iVar10 <= iVar11);
    break;
  case 0xe:
    iVar11 = FUN_00f58c80(*puVar6,0,10);
    iVar3 = FUN_00f58c80(puVar6[2],0,10);
    bVar14 = SBORROW4(iVar11,iVar3);
    iVar10 = iVar11 - iVar3;
    bVar12 = iVar11 == iVar3;
LAB_00f14994:
    uVar5 = (uint)(!bVar12 && iVar10 < 0 == bVar14);
    break;
  case 0xf:
    iVar10 = FUN_00f58c80(*puVar6,0,10);
    iVar11 = FUN_00f58c80(puVar6[2],0,10);
    uVar5 = (uint)(iVar11 <= iVar10);
    break;
  case 0x10:
    uVar5 = FUN_00f414fc(puVar6[1],puVar6[2],puVar6[3],0);
    break;
  default:
    if ((iVar10 == 2) || (iVar10 == 3)) {
      uVar9 = uVar5;
      goto LAB_00f14a64;
    }
    if (iVar10 == 1) {
      bVar13 = (bool)(bVar13 ^ 1);
      iVar10 = iVar7;
      goto LAB_00f14a64;
    }
  }
  if ((bVar13) && (bVar13 = 1 < uVar5, uVar5 = 1 - uVar5, bVar13)) {
    uVar5 = 0;
  }
  if (iVar7 == 2) {
    uVar5 = (uint)(uVar5 != 0 || uVar9 != 0);
  }
  else if (iVar7 == 3) {
    uVar5 = (uint)(uVar5 != 0 && uVar9 != 0);
  }
  iVar10 = 0;
  bVar13 = false;
LAB_00f14a64:
  iVar8 = iVar8 - iVar4;
  puVar6 = puVar6 + iVar4;
  iVar7 = iVar10;
  if (iVar8 < 1) {
LAB_00f14a7c:
    if (uVar5 < 2) {
      return 1 - uVar5;
    }
    return 0;
  }
  goto LAB_00f1476c;
}
