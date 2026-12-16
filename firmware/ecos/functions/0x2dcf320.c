// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da4b72、FUN_ram_02da5674，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcf320
// 地址：0x2dcf320
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcf320(byte param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  char cVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x18e14) = 0xff;
  *(undefined4 *)(unaff_gp + 0x1b074) = 0xff;
  uVar6 = (uint)param_1;
  puVar5 = (uint *)(unaff_gp + 0x1b0b8);
  iVar1 = 0;
  do {
    puVar5[0x37] = 0;
    puVar5[2] = uVar6;
    puVar5[1] = uVar6;
    *puVar5 = uVar6;
    puVar5[8] = 2;
    puVar5[7] = 2;
    puVar5[6] = 2;
    puVar5[5] = uVar6;
    puVar5[4] = uVar6;
    puVar5[3] = uVar6;
    iVar7 = iVar1 + 1;
    FUN_ram_02da4b72(iVar1,0);
    puVar5[0x2e] = 1;
    puVar5[0x2f] = 0;
    *(undefined1 *)((int)puVar5 + 0x459) = 0;
    *(undefined1 *)(puVar5 + 0x3f) = 0;
    puVar5 = puVar5 + 0x11a;
    iVar1 = iVar7;
  } while (iVar7 != 4);
  iVar1 = 0;
  do {
    *(undefined4 *)(unaff_gp + 0x1a050 + iVar1 * 4) = 0xff;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x14);
  iVar1 = 0;
  do {
    cVar4 = '\x14';
    puVar2 = (undefined1 *)(iVar1 + 0x1a0 + unaff_gp + 0x1b0b8);
    do {
      *puVar2 = 0xff;
      cVar4 = cVar4 + -1;
      puVar2[0x28] = 0xff;
      puVar2[0x50] = 0xff;
      puVar2 = puVar2 + 1;
    } while (cVar4 != '\0');
    iVar1 = iVar1 + 0x468;
  } while (iVar1 != 0x11a0);
  if ((param_2 == 3) || ((2 < param_2 && (param_2 != 4)))) {
    uVar3 = 6;
  }
  else {
    uVar3 = 5;
  }
  *(undefined4 *)(unaff_gp + 0x1af10) = uVar3;
  *(undefined4 *)(unaff_gp + 0x1af14) = 7;
  *(undefined4 *)(unaff_gp + 0x1af18) = 0xd;
  *(undefined4 *)(unaff_gp + 0x1af1c) = 0x12;
  FUN_ram_02da5674(0,*(undefined2 *)(unaff_gp + 0x1af10),1);
  FUN_ram_02da5674(0,*(undefined2 *)(unaff_gp + 0x1af14),2);
  FUN_ram_02da5674(0,*(undefined2 *)(unaff_gp + 0x1af18),3);
  FUN_ram_02da5674(0,*(undefined2 *)(unaff_gp + 0x1af1c),4);
  FUN_ram_02da5674(0,*(undefined2 *)(unaff_gp + 0x1af1c),5);
  *(undefined4 *)(unaff_gp + 0x1af30) = 4;
  *(undefined4 *)(unaff_gp + 0x1af34) = 4;
  *(undefined4 *)(unaff_gp + 0x1af38) = 8;
  *(undefined4 *)(unaff_gp + 0x1af3c) = 0xf;
  FUN_ram_02da5674(1,4,1);
  FUN_ram_02da5674(1,*(undefined2 *)(unaff_gp + 0x1af34),2);
  FUN_ram_02da5674(1,*(undefined2 *)(unaff_gp + 0x1af38),3);
  FUN_ram_02da5674(1,*(undefined2 *)(unaff_gp + 0x1af3c),4);
  return;
}
