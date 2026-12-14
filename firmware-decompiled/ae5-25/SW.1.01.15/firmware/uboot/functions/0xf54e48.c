// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f37924、FUN_00f54bbc，使用字符串 "yaffs: nandmtd2_QueryNANDBlock %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f54e48
// 地址：0xf54e48
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f54e48(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  int local_68 [8];
  undefined4 local_48;

  uVar4 = *(undefined4 *)(param_1 + 0x98);
  iVar2 = param_2;
  if ((_DAT_00f999e0 & 0x4000) != 0) {
    FUN_00f19ce4("yaffs: nandmtd2_QueryNANDBlock %d\n");
    iVar2 = extraout_r1;
  }
  iVar3 = *(int *)(param_1 + 0xa4) * *(int *)(param_1 + 0xc) * param_2;
  uVar1 = FUN_00f37924(uVar4,iVar2,iVar3,iVar3 >> 0x1f);
  if (uVar1 == 0) {
    FUN_00f54bbc(param_1,*(int *)(param_1 + 0xc) * param_2,0,local_68);
    if (local_68[0] == 0) {
      *param_4 = 0;
      uVar4 = 3;
    }
    else {
      *param_4 = local_48;
      uVar4 = 2;
    }
    *param_3 = uVar4;
  }
  else {
    if ((_DAT_00f999e0 & 0x4000) != 0) {
      FUN_00f19ce4("yaffs: block is bad\n");
    }
    *param_3 = 9;
    *param_4 = 0;
  }
  if ((_DAT_00f999e0 & 0x4000) != 0) {
    FUN_00f19ce4("yaffs: block is bad seq %d state %d\n",*param_4,*param_3);
  }
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
