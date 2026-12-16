// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d1e4、FUN_ram_02d7dc30、FUN_ram_02d7d80a、FUN_ram_02e472a8、FUN_ram_02e48020，操作全局量 LAB_ram_02d7dde0、LAB_ram_02d7ddf2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7dc4a
// 地址：0x2d7dc4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7dc4a(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int unaff_gp;

  uVar7 = *(undefined4 *)(param_1 + 8);
  uVar2 = FUN_ram_02d7d1e4();
  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1578;
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfe;
  if (((*(byte *)(param_2 + 1) & 1) == 1) || ((*(byte *)(param_1 + 0xd) & 1) == 1)) {
    bVar1 = *(byte *)(param_1 + 0xd);
    *(byte *)(param_1 + 0xd) = bVar1 & 0xfe;
    bVar4 = *(byte *)(param_2 + 1);
    if ((bool)(bVar1 >> 1 & 1) != ((bVar4 & 2) != 0)) {
      if ((bVar4 & 2) == 0) {
        bVar3 = *(byte *)(unaff_gp + -0x1e38f) & 0xfb;
      }
      else {
        bVar3 = *(byte *)(unaff_gp + -0x1e38f) | 4;
      }
      *(byte *)(unaff_gp + -0x1e38f) = bVar3;
    }
    if ((bool)(bVar1 >> 6 & 1) != ((bVar4 >> 6 & 1) != 0)) {
      if ((bVar4 >> 6 & 1) == 0) {
        *(undefined1 *)(param_1 + 0x40f) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x40e) = 1;
      }
    }
    *(undefined1 *)(param_1 + 0xd) = *(undefined1 *)(param_2 + 1);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 4);
    *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 8);
    *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 10);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0xc);
  }
  if (((*(uint *)(param_2 + 0x28) & 0x1000000) != 0) ||
     ((*(uint *)(param_1 + 0x34) & 0x1000000) != 0)) {
    uVar6 = *(uint *)(param_1 + 0x34);
    *(uint *)(param_1 + 0x34) = uVar6 & 0xfeffffff;
    uVar6 = uVar6 >> 0x19 & 1;
    if (uVar6 != (*(uint *)(param_2 + 0x28) >> 0x19 & 1)) {
      if (uVar6 == 0) {
        FUN_ram_02d7dc30(uVar7,param_1);
      }
      else {
        FUN_ram_02d7d80a();
      }
    }
    uVar6 = *(uint *)(param_2 + 0x28);
    uVar5 = uVar6 >> 0x1c & 1;
    if ((((*(uint *)(param_1 + 0x34) >> 0x1c & 1) != uVar5) ||
        (((*(uint *)(param_1 + 0x34) ^ uVar6) & 0xff) != 0)) && (uVar5 == 0)) {
      if ((uVar6 >> 0x1e == 1) || (uVar6 >> 0x1e == 2)) {
        uVar7 = 0xf;
      }
      else if ((*(byte *)(param_2 + 2) >> 1 & 1) == 0) {
        uVar7 = 0xd;
      }
      else {
        uVar7 = 0xc;
      }
      FUN_ram_02e472a8(uVar7,uVar2,0);
    }
    uVar6 = *(uint *)(param_2 + 0x28) & 0xc0000000;
    uVar5 = *(uint *)(param_1 + 0x34) & 0xc0000000;
    if ((uVar5 == 0x40000000 || uVar5 == 0x80000000) != (uVar6 == 0x40000000 || uVar6 == 0x80000000)
       ) {
      if ((uVar6 == 0x40000000) || (uVar6 == 0x80000000)) {
        uVar7 = 0xf;
LAB_ram_02d7dde0:
        bVar4 = 0;
      }
      else {
        if ((*(uint *)(param_2 + 0x28) & 0x10000001) == 0x10000001) goto LAB_ram_02d7ddf2;
        bVar1 = *(byte *)(param_2 + 2) >> 1;
        bVar4 = bVar1 & 1;
        if ((bVar1 & 1) != 0) {
          uVar7 = 0xc;
          goto LAB_ram_02d7dde0;
        }
        uVar7 = 0xd;
      }
      FUN_ram_02e472a8(uVar7,uVar2,bVar4);
    }
LAB_ram_02d7ddf2:
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x28);
  }
  if (((*(byte *)(param_2 + 2) & 1) != 1) && ((*(byte *)(param_1 + 0xe) & 1) != 1))
  goto LAB_ram_02d7de80;
  bVar1 = *(byte *)(param_1 + 0xe);
  *(byte *)(param_1 + 0xe) = bVar1 & 0xfe;
  bVar4 = *(byte *)(param_2 + 2) >> 1;
  bVar3 = bVar4 & 1;
  if ((bool)(bVar1 >> 1 & 1) != ((bVar4 & 1) != 0)) {
    if ((bVar4 & 1) == 0) {
      if ((*(uint *)(param_2 + 0x28) & 0x10000001) == 0x10000001) goto LAB_ram_02d7de64;
      uVar6 = *(uint *)(param_2 + 0x28) >> 0x1e;
      if ((uVar6 == 1) || (uVar6 == 2)) {
        uVar7 = 0xf;
        bVar3 = 0;
      }
      else {
        uVar7 = 0xd;
      }
    }
    else {
      uVar7 = 0xc;
      bVar3 = 0;
    }
    FUN_ram_02e472a8(uVar7,uVar2,bVar3);
  }
LAB_ram_02d7de64:
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(param_2 + 0x14);
  *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(param_2 + 0x16);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x18);
LAB_ram_02d7de80:
  if (((*(byte *)(param_2 + 3) & 1) == 1) || ((*(byte *)(param_1 + 0xf) & 1) == 1)) {
    bVar1 = *(byte *)(param_1 + 0xf);
    *(byte *)(param_1 + 0xf) = bVar1 & 0xfe;
    bVar4 = *(byte *)(param_2 + 3) >> 1;
    if ((bool)(bVar1 >> 1 & 1) != ((bVar4 & 1) != 0)) {
      if ((bVar4 & 1) == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = 2;
      }
      FUN_ram_02e48020(0x11,uVar2,uVar7);
    }
    *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_2 + 3);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)(param_1 + 0x2e) = *(undefined2 *)(param_2 + 0x22);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x24);
  }
  return;
}
