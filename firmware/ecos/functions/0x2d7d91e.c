// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d8e4、FUN_ram_02d7d7f2、FUN_ram_02da16d4、FUN_ram_02e3bf36，操作全局量 DAT_ram_02fbf000，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7d91e
// 地址：0x2d7d91e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7d91e(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  code *pcVar7;
  code *pcVar8;
  undefined4 uVar9;
  int unaff_gp;

  uVar9 = *(undefined4 *)(param_1 + 8);
  *param_2 = *param_2 & 0xfe;
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfe;
  if (((param_2[1] & 1) == 1) || ((*(byte *)(param_1 + 0xd) & 1) == 1)) {
    bVar2 = *(byte *)(param_1 + 0xd);
    bVar1 = bVar2 & 0xfe;
    *(byte *)(param_1 + 0xd) = bVar1;
    bVar6 = param_2[1];
    if (bVar1 != bVar6) {
      if ((bool)(bVar2 >> 1 & 1) != ((bVar6 & 2) != 0)) {
        if ((bVar6 & 2) == 0) {
          bVar2 = *(byte *)(unaff_gp + -0x1e38f) & 0xbf;
        }
        else {
          bVar2 = *(byte *)(unaff_gp + -0x1e38f) | 0x40;
        }
        *(byte *)(unaff_gp + -0x1e38f) = bVar2;
      }
      uVar4 = *(uint *)(unaff_gp + -0x1e1e8) & 0xfffffff5;
      if ((bVar6 & 0x10) != 0) {
        uVar4 = uVar4 | 2;
      }
      if ((bVar6 & 8) != 0) {
        uVar4 = uVar4 | 8;
      }
      *(byte *)(param_1 + 0xd) = bVar6;
      *(uint *)(unaff_gp + -0x1e1e8) = uVar4;
    }
    pcVar7 = *(code **)(param_1 + 0x10);
    if (((pcVar7 != *(code **)(param_2 + 4)) && (pcVar7 != (code *)0x0)) &&
       (*(short *)(param_1 + 0x16) != 0)) {
      (*pcVar7)(uVar9,*(undefined4 *)(param_1 + 0x18),0xfffffff6,pcVar7);
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 4);
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 8);
    *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 10);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0xc);
  }
  if (((param_2[2] & 1) == 1) || ((*(byte *)(param_1 + 0xe) & 1) == 1)) {
    *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfe;
    bVar2 = param_2[2];
    uVar4 = *(uint *)(unaff_gp + -0x1e1e8) & 0xffffffdb;
    if ((bVar2 & 0x10) != 0) {
      uVar4 = uVar4 | 4;
    }
    if ((bVar2 & 0x20) != 0) {
      uVar4 = uVar4 | 0x20;
    }
    *(byte *)(param_1 + 0xe) = bVar2;
    pcVar8 = *(code **)(param_1 + 0x1c);
    pcVar7 = *(code **)(param_2 + 0x10);
    *(uint *)(unaff_gp + -0x1e1e8) = uVar4;
    if (((pcVar8 != pcVar7) && (pcVar8 != (code *)0x0)) && (*(short *)(param_1 + 0x22) != 0)) {
      (*pcVar8)(uVar9,*(undefined4 *)(param_1 + 0x24),0xfffffff6,pcVar8);
    }
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
    *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(param_2 + 0x14);
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(param_2 + 0x16);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x18);
  }
  if (((param_2[3] & 1) == 1) || ((*(byte *)(param_1 + 0xf) & 1) == 1)) {
    bVar6 = *(byte *)(param_1 + 0xf) & 0xfe;
    *(byte *)(param_1 + 0xf) = bVar6;
    bVar2 = param_2[3];
    if (bVar6 != bVar2) {
      uVar4 = *(uint *)(unaff_gp + -0x1e1e8) & 0xffffafff;
      if ((bVar2 & 0x40) != 0) {
        uVar4 = uVar4 | 0x1000;
      }
      if ((bVar2 & 0x20) != 0) {
        uVar4 = uVar4 | 0x4000;
      }
      *(uint *)(unaff_gp + -0x1e1e8) = uVar4;
    }
    *(byte *)(param_1 + 0xf) = bVar2;
    pcVar7 = *(code **)(param_1 + 0x28);
    if (((pcVar7 != *(code **)(param_2 + 0x1c)) && (pcVar7 != (code *)0x0)) &&
       (*(short *)(param_1 + 0x2e) != 0)) {
      (*pcVar7)(uVar9,*(undefined4 *)(param_1 + 0x30),0xfffffff6,pcVar7);
    }
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_2 + 0x22);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x24);
  }
  if (((*(uint *)(param_2 + 0x28) & 0x1000000) != 0) ||
     ((*(uint *)(param_1 + 0x34) & 0x1000000) != 0)) {
    uVar4 = *(uint *)(param_1 + 0x34);
    *(uint *)(param_1 + 0x34) = uVar4 & 0xfeffffff;
    uVar4 = uVar4 >> 0x19 & 1;
    if (uVar4 != (*(uint *)(param_2 + 0x28) >> 0x19 & 1)) {
      if (uVar4 == 0) {
        FUN_ram_02d7d8e4(uVar9,param_1);
      }
      else {
        FUN_ram_02d7d7f2();
      }
    }
    uVar4 = *(uint *)(param_1 + 0x34) >> 0x1a & 1;
    if ((uVar4 != (*(uint *)(param_2 + 0x28) >> 0x1a & 1)) && (uVar4 != 0)) {
      FUN_ram_02da16d4(param_1);
    }
    uVar4 = *(uint *)(param_2 + 0x28);
    *(uint *)(param_1 + 0x34) = uVar4;
    if ((uVar4 >> 0x19 & 1) == 0) {
      *(uint *)(unaff_gp + -0x1dffc) = *(uint *)(unaff_gp + -0x1dffc) & 0xffffffef;
      uVar5 = *(uint *)(unaff_gp + -0x1e1e8) & 0xffffffbf;
    }
    else {
      *(uint *)(unaff_gp + -0x1dffc) = *(uint *)(unaff_gp + -0x1dffc) | 0x10;
      uVar5 = *(uint *)(unaff_gp + -0x1e1e8) | 0x40;
    }
    *(uint *)(unaff_gp + -0x1e1e8) = uVar5;
    if ((uVar4 >> 0x1a & 1) == 0) {
      *(uint *)(unaff_gp + -0x1dffc) = *(uint *)(unaff_gp + -0x1dffc) & 0xffffffdf;
      uVar5 = *(uint *)(unaff_gp + -0x1e1e8) & 0xffffdfff;
    }
    else {
      *(uint *)(unaff_gp + -0x1dffc) = *(uint *)(unaff_gp + -0x1dffc) | 0x20;
      uVar5 = *(uint *)(unaff_gp + -0x1e1e8) | 0x2000;
    }
    uVar4 = uVar4 >> 0x1e;
    *(uint *)(unaff_gp + -0x1e1e8) = uVar5;
    if (uVar4 == 2) {
      *(undefined4 *)(unaff_gp + -0x1e1d8) = 1;
    }
    else {
      if (uVar4 != 1) {
        *(undefined4 *)(unaff_gp + -0x1e1d8) = 0;
      }
      else {
        *(undefined4 *)(unaff_gp + -0x1e1d8) = 0xffffffff;
      }
      FUN_ram_02e3bf36(0,uVar4 == 1,&DAT_ram_02fbf000);
    }
    uVar4 = *(uint *)(param_1 + 0x34) >> 0x1e;
    if ((uVar4 == 1) || (uVar4 == 2)) {
      uVar5 = *(uint *)(unaff_gp + -0x1e1e8) | 0x200;
    }
    else {
      uVar5 = *(uint *)(unaff_gp + -0x1e1e8) & 0xfffffdff;
    }
    *(uint *)(unaff_gp + -0x1e1e8) = uVar5;
    if (uVar4 == 3) {
      uVar4 = *(uint *)(unaff_gp + -0x1e1e8) | 0x400;
    }
    else {
      uVar4 = *(uint *)(unaff_gp + -0x1e1e8) & 0xfffffbff;
    }
    *(uint *)(unaff_gp + -0x1e1e8) = uVar4;
  }
  if ((*(int *)(param_2 + 4) == 0) && (*(int *)(param_2 + 0x10) == 0)) {
    uVar4 = (uint)(*(int *)(param_2 + 0x1c) != 0);
  }
  else {
    uVar4 = 1;
  }
  uVar5 = 0;
  if (*(int *)(unaff_gp + -0x1e1e4) != 0) {
    uVar5 = 0x10;
  }
  uVar3 = 0;
  if ((*(uint *)(unaff_gp + -0x1e1e8) & 0x600) != 0) {
    uVar3 = 0x20;
  }
  *(uint *)(unaff_gp + -0x1e0bc) = uVar3 | uVar4 | *(uint *)(unaff_gp + -0x1e1e8) & 0x400e | uVar5;
  return;
}
