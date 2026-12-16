// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d7f35e、FUN_ram_02d8007e、FUN_ram_02d7caf6、FUN_ram_02d7cc1c，操作全局量 LAB_ram_02d80416、LAB_ram_02d805a4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d80464
// 地址：0x2d80464
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d80464(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,uint param_6,
                int param_7,uint param_8)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  undefined1 *puVar8;
  int unaff_gp;

  if ((0xfffffffd < param_1 - 1U) || (param_1 == 0)) {
    return 0xffffffff;
  }
  iVar3 = FUN_ram_02d7cbbe(param_1,5000);
  if (iVar3 != 0) {
    return 0xfffffff3;
  }
  iVar3 = *(int *)(param_1 + 0xd4);
  if ((iVar3 == 0) || ((param_3 & 0x80) == 0)) {
    uVar6 = param_3;
  }
  else {
    *(uint *)(iVar3 + 0x32c) = *(uint *)(iVar3 + 0x32c) | 0x40;
    uVar6 = param_3 & 0xffffff7f;
  }
  iVar3 = param_1 + 0x5c;
  if ((*(int *)(param_1 + 0xcc) != 0) && (*(char *)(*(int *)(param_1 + 0xcc) + 1) == '\x01')) {
    iVar3 = param_1 + 0x88;
  }
  bVar1 = true;
  if ((*(byte *)(iVar3 + 1) & 0x1e) == 0) {
    bVar1 = (*(byte *)(iVar3 + 1) & 0x1e) < *(ushort *)(iVar3 + 8);
  }
  puVar8 = (undefined1 *)0x0;
  if (uVar6 == 0) {
    if (param_4 == 0) {
      puVar8 = (undefined1 *)0x0;
    }
    else {
      puVar8 = &LAB_ram_02d80416;
    }
  }
  *(undefined1 **)(param_1 + 0x60) = puVar8;
  uVar2 = (undefined2)param_4;
  if ((param_3 & 0x20) == 0) {
    *(undefined2 *)(param_1 + 100) = uVar2;
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    *(int *)(param_1 + 0x68) = param_1;
    bVar7 = (byte)uVar6 | 1;
  }
  else {
    *(undefined2 *)(param_1 + 100) = 0;
    *(undefined2 *)(param_1 + 0x66) = 0;
    *(int *)(param_1 + 0x68) = param_1;
    bVar7 = 1;
  }
  *(byte *)(param_1 + 0x5d) = bVar7;
  *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) | 1;
  *(undefined1 *)(param_1 + 0x5e) = 1;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) | 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(byte *)(param_1 + 0x5f) = (byte)param_3 | 0x41;
  *(undefined2 *)(param_1 + 0x7c) = uVar2;
  *(undefined2 *)(param_1 + 0x7e) = uVar2;
  *(uint *)(param_1 + 0x84) = param_5 | 0x7000000;
  if (param_7 == 0) {
    puVar8 = (undefined1 *)0x0;
  }
  else {
    puVar8 = &LAB_ram_02d80416;
  }
  if ((uVar6 & 0x20) == 0) {
    if (uVar6 != 0) {
      bVar7 = 0;
      goto LAB_ram_02d805a4;
    }
    bVar7 = 0;
    if (param_4 != 0) goto LAB_ram_02d805a4;
    if (param_5 != 0x6000000) {
      bVar7 = 0;
      goto LAB_ram_02d805a4;
    }
  }
  bVar7 = 0x40;
LAB_ram_02d805a4:
  *(short *)(param_1 + 0x90) = (short)param_7;
  *(short *)(param_1 + 0x92) = (short)param_7;
  uVar6 = param_6 >> 1 & 1;
  bVar5 = (byte)uVar6;
  *(undefined1 **)(param_1 + 0x8c) = puVar8;
  *(int *)(param_1 + 0x94) = param_1;
  *(byte *)(param_1 + 0x89) = bVar7 | 1;
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 1;
  if (uVar6 == 0) {
    puVar8 = (undefined1 *)0x0;
  }
  else {
    iVar3 = FUN_ram_02d7f35e();
    if (iVar3 != 0) {
      puVar8 = (undefined1 *)0x2;
    }
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined2 *)(param_1 + 0x9e) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(byte *)(param_1 + 0x8a) = (byte)puVar8 | 1;
  if (uVar6 != 0) {
    bVar5 = 2;
  }
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  *(undefined2 *)(param_1 + 0xaa) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(unaff_gp + -0x1e1e4) = 0;
  *(byte *)(param_1 + 0x8b) = bVar5 | 1;
  *(uint *)(param_1 + 0xb0) = param_8 | 0x7000000;
  *(undefined4 *)(unaff_gp + -0x1e1d0) = param_2;
  if (((((param_3 & 0x20) == 0) && ((param_4 != 0 || (param_7 != 0)))) || (bVar1)) &&
     ((*(uint *)(param_1 + 0x34) & 1) != 0)) {
    if ((*(int *)(param_1 + 0x30) == 1) || (*(int *)(param_1 + 0x30) - 4U < 2)) {
      FUN_ram_02d8007e(param_1,0xffffffff);
      uVar4 = 0x10004;
    }
    else {
      uVar4 = 0x10003;
    }
    FUN_ram_02d7caf6(param_1,&DAT_ram_02e9b290,0,uVar4);
  }
  FUN_ram_02d7cc1c(param_1,0);
  *(undefined1 *)(unaff_gp + -0x1e321) = 0;
  return 0;
}
