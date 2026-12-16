// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d8eef0、FUN_ram_02d7f35e、FUN_ram_02d8007e、FUN_ram_02d82f4e，操作全局量 DAT_ram_02e9b2c0、DAT_ram_02e9b260，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d800ca
// 地址：0x2d800ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d800ca(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_gp;
  int local_34;

  if (param_1 - 1U < 0xfffffffe) {
    iVar2 = param_1;
    if (param_1 == -1) {
      return 0xffffffff;
    }
  }
  else {
    iVar2 = 0;
  }
  iVar1 = FUN_ram_02d7cbbe(param_1);
  if (iVar1 != 0) {
    return 0xfffffff3;
  }
  FUN_ram_02d8eef0();
  *(undefined4 *)(unaff_gp + -0x1e1d0) = 0;
  *(undefined4 *)(unaff_gp + -0x1e1e4) = 0;
  if (iVar2 == -0x5c) {
    return 0xffffffff;
  }
  if (((*(byte *)(iVar2 + 0x5d) & 0x1e) == 0) && (*(short *)(iVar2 + 100) == 0)) {
    puVar3 = &DAT_ram_02e9b2c0;
  }
  else if ((*(uint *)(iVar2 + 0x34) & 1) == 0) {
    puVar3 = (undefined4 *)&DAT_ram_02e9b260;
  }
  else {
    puVar3 = &DAT_ram_02e9b290;
  }
  *(undefined1 *)(iVar2 + 0x5d) = 1;
  *(undefined4 *)(iVar2 + 0x60) = 0;
  *(undefined2 *)(iVar2 + 100) = 0;
  *(undefined2 *)(iVar2 + 0x66) = 0;
  *(undefined4 *)(iVar2 + 0x68) = 0;
  *(byte *)(iVar2 + 0x5c) = *(byte *)(iVar2 + 0x5c) | 1;
  *(undefined1 *)(iVar2 + 0x5e) = 1;
  *(undefined1 *)(iVar2 + 0x5f) = 1;
  *(undefined4 *)(iVar2 + 0x84) = 0x1000000;
  *(undefined4 *)(iVar2 + 0x6c) = 0;
  *(undefined2 *)(iVar2 + 0x70) = 0;
  *(undefined2 *)(iVar2 + 0x72) = 0;
  *(undefined4 *)(iVar2 + 0x74) = 0;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined2 *)(iVar2 + 0x7c) = 0;
  *(undefined2 *)(iVar2 + 0x7e) = 0;
  *(undefined4 *)(iVar2 + 0x80) = 0;
  if (*(int *)(iVar2 + 0x48) == 1) {
    *(undefined4 *)(iVar2 + 0x84) = 0x5000000;
  }
  iVar1 = FUN_ram_02d7f35e();
  if (iVar1 == 0) {
    if (((*(byte *)(iVar2 + 0x89) & 0x1e) == 0) && (*(short *)(iVar2 + 0x90) == 0)) {
      puVar3 = &DAT_ram_02e9b2c0;
    }
    else if ((*(uint *)(iVar2 + 0x34) & 1) == 0) {
      puVar3 = (undefined4 *)&DAT_ram_02e9b260;
    }
    else {
      puVar3 = &DAT_ram_02e9b290;
    }
  }
  *(undefined1 *)(iVar2 + 0x89) = 1;
  *(undefined4 *)(iVar2 + 0x8c) = 0;
  *(undefined2 *)(iVar2 + 0x90) = 0;
  *(undefined2 *)(iVar2 + 0x92) = 0;
  *(undefined4 *)(iVar2 + 0x94) = 0;
  *(byte *)(iVar2 + 0x88) = *(byte *)(iVar2 + 0x88) | 1;
  *(undefined1 *)(iVar2 + 0x8a) = 1;
  *(undefined1 *)(iVar2 + 0x8b) = 1;
  *(undefined4 *)(iVar2 + 0xb0) = 0x1000000;
  *(undefined4 *)(iVar2 + 0x98) = 0;
  *(undefined2 *)(iVar2 + 0x9c) = 0;
  *(undefined2 *)(iVar2 + 0x9e) = 0;
  *(undefined4 *)(iVar2 + 0xa0) = 0;
  *(undefined4 *)(iVar2 + 0xa4) = 0;
  *(undefined2 *)(iVar2 + 0xa8) = 0;
  *(undefined2 *)(iVar2 + 0xaa) = 0;
  *(undefined4 *)(iVar2 + 0xac) = 0;
  if ((*(char *)(unaff_gp + -0xb60) == '\0') && (puVar3 != &DAT_ram_02e9b290)) {
    uVar4 = 0;
    if (*(int *)(iVar2 + 4) != 2) goto LAB_ram_02d8024c;
  }
  else if ((*(int *)(iVar2 + 0x30) == 1) || (*(int *)(iVar2 + 0x30) - 4U < 2)) {
    FUN_ram_02d8007e(param_1,0xffffffff);
    uVar4 = 0x10004;
  }
  else {
    uVar4 = 0x10003;
  }
  puVar3 = &DAT_ram_02e9b290;
LAB_ram_02d8024c:
  iVar1 = FUN_ram_02d82f4e(iVar2,1,&local_34);
  if (iVar1 == 0) {
    *(undefined1 *)(local_34 + 0x3e9) = 1;
  }
  FUN_ram_02d7c9e0(iVar2,0xffffffff,puVar3,3,uVar4);
  FUN_ram_02d7cc1c(iVar2,0);
  return 0;
}
