// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d8007e、FUN_ram_02d7caf6、FUN_ram_02d7cc1c，操作全局量 LAB_ram_02d80416、DAT_ram_02e9b290，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d80758
// 地址：0x2d80758
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d80758(int param_1,int param_2,byte param_3,int param_4,uint param_5,byte param_6,
                int param_7,uint param_8)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_gp;

  if (((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) && (*(int *)(param_1 + 0xcc) != 0)) {
    iVar3 = FUN_ram_02d7cbbe(param_1,5000);
    if (iVar3 == 0) {
      iVar3 = param_1 + 0x5c;
      if (*(char *)(*(int *)(param_1 + 0xcc) + 1) == '\x01') {
        iVar3 = param_1 + 0x88;
      }
      bVar1 = true;
      if ((*(byte *)(iVar3 + 1) & 0x1e) == 0) {
        bVar1 = (*(byte *)(iVar3 + 1) & 0x1e) < *(ushort *)(iVar3 + 8);
      }
      uVar5 = *(uint *)(*(int *)(param_1 + 0xcc) + 0x3c4);
      if (uVar5 == 0) {
        uVar5 = 0x1e;
      }
      *(byte *)(param_1 + 0x5d) = param_3 | 1;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined2 *)(param_1 + 100) = 0;
      *(undefined2 *)(param_1 + 0x66) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) | 1;
      *(byte *)(param_1 + 0x5e) = param_3 | 1;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined2 *)(param_1 + 0x70) = 0;
      *(undefined2 *)(param_1 + 0x72) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined2 *)(param_1 + 0x7c) = 0;
      *(undefined2 *)(param_1 + 0x7e) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(byte *)(param_1 + 0x5f) = param_3 | 0x41;
      *(uint *)(param_1 + 0x84) = param_5 | 0xf000000 | (1000 / uVar5) * param_2;
      if (param_7 == 0) {
        puVar4 = (undefined1 *)0x0;
      }
      else {
        puVar4 = &LAB_ram_02d80416;
      }
      *(undefined1 **)(param_1 + 0x8c) = puVar4;
      *(short *)(param_1 + 0x90) = (short)param_7;
      *(short *)(param_1 + 0x92) = (short)param_7;
      *(undefined1 *)(param_1 + 0x89) = 0x41;
      *(int *)(param_1 + 0x94) = param_1;
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 1;
      bVar2 = 2;
      if ((param_6 & 2) == 0) {
        bVar2 = 0;
      }
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined2 *)(param_1 + 0x9c) = 0;
      *(undefined2 *)(param_1 + 0x9e) = 0;
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(byte *)(param_1 + 0x8a) = bVar2 | 1;
      bVar2 = 0;
      if ((param_6 & 2) != 0) {
        bVar2 = 2;
      }
      *(uint *)(param_1 + 0xb0) = param_8 | 0x7000000;
      *(int *)(unaff_gp + -0x1e1e4) = param_2;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined2 *)(param_1 + 0xa8) = 0;
      *(undefined2 *)(param_1 + 0xaa) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(byte *)(param_1 + 0x8b) = bVar2 | 1;
      *(undefined4 *)(unaff_gp + -0x1e1d0) = 0;
      if (((param_4 != 0) || (param_7 != 0)) || (bVar1)) {
        if ((*(int *)(param_1 + 0x30) == 1) || (*(int *)(param_1 + 0x30) - 4U < 2)) {
          FUN_ram_02d8007e(param_1,0xffffffff);
          uVar6 = 0x10004;
        }
        else {
          uVar6 = 0x10003;
        }
        FUN_ram_02d7caf6(param_1,&DAT_ram_02e9b290,0,uVar6);
      }
      FUN_ram_02d7cc1c(param_1,0);
      *(undefined1 *)(unaff_gp + -0x1e321) = 0;
      uVar6 = 0;
    }
    else {
      uVar6 = 0xfffffff3;
    }
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
