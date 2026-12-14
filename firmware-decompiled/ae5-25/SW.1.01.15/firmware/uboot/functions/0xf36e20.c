// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00f058c8、FUN_00f19ce4、d、FUN_00f58e68、bit，使用字符串 "SPSDC [INFO] set clock to %d (clksrc=%u) "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f36e20
// 地址：0xf36e20
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f36e20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint extraout_r3_00;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  piVar4 = *(int **)(param_1 + 0x10);
  uVar5 = *(uint *)(param_1 + 0x20);
  iVar7 = *(int *)(piVar4[1] + 8);
  uVar6 = *(uint *)(*piVar4 + 0xc4);
  iVar1 = thunk_FUN_00f058c8();
  uVar3 = *(uint *)(iVar7 + 0x10);
  if (uVar5 < uVar3) {
    uVar5 = uVar3;
  }
  uVar3 = *(uint *)(iVar7 + 0x14);
  if (uVar3 <= uVar5) {
    uVar5 = uVar3;
  }
  FUN_00f19ce4("SPSDC [INFO] set clock to %d (clksrc=%u)\n",uVar5,iVar1,uVar3,param_4);
  iVar1 = FUN_00f58e68(iVar1 + -1 + uVar5,uVar5);
  uVar2 = iVar1 - 1;
  uVar3 = extraout_r3;
  if (0xfff < (int)uVar2) {
    FUN_00f19ce4("SPSDC [WARNING] clock %d is too low to be set!\n",uVar5);
    uVar2 = 0xfff;
    uVar3 = extraout_r3_00;
  }
  iVar1 = *piVar4;
  *(uint *)(iVar1 + 0xc4) = uVar2 | uVar6 & 0xfffff000;
  uVar6 = *(uint *)(iVar1 + 0xdc) & 0xfffff7ff;
  if ((int)uVar5 < 0x17d7841) {
    *(uint *)(*piVar4 + 0xdc) = uVar6;
    *(byte *)(piVar4 + 4) = *(byte *)(piVar4 + 4) & 0xc0;
    iVar1 = 0;
  }
  else {
    if ((int)uVar2 < 0xd) {
      uVar3 = (uVar2 + 1) - ((int)(uVar2 + 1) >> 0x1f);
    }
    *(uint *)(*piVar4 + 0xdc) = uVar6 | 0x800;
    if ((int)uVar2 < 0xd) {
      uVar5 = (uVar3 & 0xf) >> 1;
    }
    else {
      uVar5 = 7;
    }
    *(byte *)(piVar4 + 4) = *(byte *)(piVar4 + 4) & 0xc0 | (byte)(uVar5 << 3);
    iVar1 = 1;
  }
  piVar4[3] = iVar1;
  iVar1 = *piVar4;
  *(uint *)(iVar1 + 0xdc) =
       *(uint *)(*piVar4 + 0xdc) & 0xffff8fff | ((*(byte *)(piVar4 + 4) & 0x3f) >> 3) << 0xc;
  uVar5 = *(uint *)(iVar1 + 0xe0) & 0xffff1fff | (*(byte *)(piVar4 + 4) & 7) << 0xd;
  iVar1 = *piVar4;
  *(uint *)(iVar1 + 0xe0) = uVar5;
  iVar7 = *(int *)(param_1 + 0x1c);
  uVar3 = *(uint *)(iVar1 + 0xc4);
  FUN_00f19ce4("SPSDC [INFO] set bus width to %d bit(s)\n",iVar7,uVar5,iVar1,param_4);
  uVar3 = uVar3 & 0xfffbefff;
  if (iVar7 == 4) {
    uVar3 = uVar3 | 0x1000;
  }
  else if (iVar7 == 8) {
    uVar3 = uVar3 | 0x40000;
  }
  *(uint *)(*piVar4 + 0xc4) = uVar3;
  return;
}
