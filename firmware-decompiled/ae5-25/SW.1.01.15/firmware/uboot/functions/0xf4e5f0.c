// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4e494、FUN_00f4a204、FUN_00f4c6f8、FUN_00f4c5b8、FUN_00f19ce4，使用字符串 "deleted"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f4e5f0
// 地址：0xf4e5f0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_00f4e5f0(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;

  if ((*(int *)(*(int *)(param_1 + 8) + 0x80) != 0) || (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0)
     ) {
    FUN_00f4e494(param_1,param_2,0,0,param_1,param_2);
  }
  if (*(int *)(param_1 + 0x2c) < 1) {
    FUN_00f4a204(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x84));
    param_1[0x84] = 0;
    param_1[0x85] = 0;
    param_1[0x86] = 0;
    param_1[0x87] = 0;
    FUN_00f4c6f8(param_1);
    bVar2 = 1;
  }
  else {
    if ((int)((uint)*param_1 << 0x1d) < 0) {
      iVar4 = 1;
    }
    else {
      iVar5 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 0x60) == 0) {
        uVar6 = FUN_00f4c5b8(param_1,*(undefined4 *)(iVar5 + 0xd9c),"deleted",0,0);
        uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
        iVar4 = (int)uVar6;
        if ((_DAT_00f999e0 & 0x100) != 0) {
          FUN_00f19ce4("yaffs: yaffs: immediate deletion of file %d\n",
                       *(undefined4 *)(param_1 + 0x30));
          uVar3 = extraout_r1;
        }
        *param_1 = *param_1 | 1;
        *(int *)(*(int *)(param_1 + 8) + 0xda4) = *(int *)(*(int *)(param_1 + 8) + 0xda4) + 1;
        if ((*(int *)(iVar5 + 0x80) != 0) || (*(int *)(iVar5 + 0x30) != 0)) {
          FUN_00f4e494(param_1,uVar3,0,0);
        }
        FUN_00f4e558(param_1);
      }
      else {
        iVar4 = FUN_00f4c5b8(param_1,*(undefined4 *)(iVar5 + 0xd98),"unlinked",0,0);
      }
    }
    bVar1 = *param_1;
    bVar2 = bVar1 & 1;
    if ((iVar4 == 1) && ((bVar1 & 5) == 4)) {
      *param_1 = bVar1 | 1;
      *(int *)(*(int *)(param_1 + 8) + 0xda4) = *(int *)(*(int *)(param_1 + 8) + 0xda4) + 1;
      FUN_00f4e558(param_1);
      bVar2 = 1;
    }
  }
  return bVar2;
}
