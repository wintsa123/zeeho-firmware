// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6594a、FUN_ram_02e657b2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e65984
// 地址：0x2e65984
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e65984(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;

  if (0 < *(short *)(param_2 + 0xc)) {
    FUN_ram_02e6869e(unaff_gp + -0x245b4,unaff_gp + -0x240d4);
    FUN_ram_02e6594a(param_2);
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x22);
  uVar4 = (uint)*(byte *)(param_2 + 1);
  iVar3 = *(int *)(param_1 + 0x24);
  bVar1 = *(byte *)(param_1 + 0x23);
  if ((uVar4 == 0) && (*(char *)(iVar3 + uVar5) == -1)) {
    *(byte *)(param_1 + 0x22) = bVar1;
  }
  else {
    while ((int)uVar4 < 8) {
      if ((int)(uint)bVar1 <= (int)uVar5) {
        *(char *)(param_2 + 1) = (char)uVar4;
        *(char *)(param_1 + 0x22) = (char)uVar5;
        return 0;
      }
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + 1;
      *(undefined1 *)(param_2 + uVar4 + 1) = *(undefined1 *)(iVar3 + uVar5 + -1);
    }
    *(char *)(param_1 + 0x22) = (char)uVar5;
    *(undefined2 *)(param_2 + 10) = 0;
    uVar2 = (CONCAT11(*(undefined1 *)(param_2 + 3),*(undefined1 *)(param_2 + 4)) & 0xfff) + 3;
    *(ushort *)(param_2 + 0xc) = uVar2;
    if (uVar2 < 0x1001) {
      FUN_ram_02e657b2(param_2,param_2 + 2,8);
      *(code **)(param_2 + 0x14) = FUN_ram_02e65a38;
      return 1;
    }
    FUN_ram_02e6869e(unaff_gp + -0x24574,unaff_gp + -0x240d4,uVar2,*(undefined1 *)(param_2 + 2));
    FUN_ram_02e6594a(param_2);
  }
  return 0;
}
