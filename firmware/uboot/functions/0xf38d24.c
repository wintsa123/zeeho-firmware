// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8、FUN_00f592d0、FUN_00f38560、FUN_00f1a278，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f38d24
// 地址：0xf38d24
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f38d24(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;

  iVar6 = *(int *)(param_1 + 0xa4);
  puVar7 = *(uint **)(iVar6 + 0x214);
  puVar5 = *(uint **)(iVar6 + 0x218);
  if ((*(int *)(iVar6 + 0x210) == 0) || (puVar7 == (uint *)0x0)) {
    iVar6 = -0x16;
  }
  else {
    iVar1 = 1 << (*(uint *)(iVar6 + 0x68) & 0xff);
    iVar4 = param_1;
    uVar8 = param_3;
    uVar9 = param_4;
    iVar1 = FUN_00f1a4a8(*(int *)(param_1 + 0x18) * (iVar1 >> (*(uint *)(iVar6 + 0x60) & 0xff)) +
                         iVar1);
    if (iVar1 == 0) {
      iVar6 = -0xc;
    }
    else {
      uVar3 = *puVar7;
      if ((uVar3 & 0x80) == 0) {
        iVar6 = 0;
        iVar4 = -1;
      }
      else {
        iVar6 = FUN_00f592d0(param_3,param_4,*(undefined4 *)(iVar6 + 0x6c),uVar3,iVar4,param_2,uVar8
                            );
        iVar4 = iVar6;
        uVar9 = uVar3;
      }
      iVar2 = iVar6;
      if (puVar5 != (uint *)0x0) {
        iVar2 = (int)puVar5 + iVar6;
      }
      *(char *)((int)puVar7 + iVar6 + 0x10) = *(char *)((int)puVar7 + iVar6 + 0x10) + '\x01';
      if (puVar5 != (uint *)0x0) {
        *(char *)(iVar2 + 0x10) = *(char *)(iVar2 + 0x10) + '\x01';
      }
      iVar6 = 0;
      if (((((uVar3 & 0x2000) == 0) ||
           (iVar6 = FUN_00f38560(param_1,iVar1,puVar7,puVar5,iVar4,param_2,uVar8,uVar9), -1 < iVar6)
           ) && (puVar5 != (uint *)0x0)) && ((*puVar5 & 0x2000) != 0)) {
        iVar6 = FUN_00f38560(param_1,iVar1,puVar5,puVar7,iVar4,param_2,uVar8,uVar9);
      }
      FUN_00f1a278(iVar1);
    }
  }
  return iVar6;
}
