// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58ca8、FUN_00f11e88、FUN_00f11cc8、FUN_00f12d7c、FUN_00f19c9c，使用字符串 "not a NAND device "，并访问全局量 DAT_00f97f80，根据条件分支处理。
// 名称：FUN_00f12ed8
// 地址：0xf12ed8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f12ed8(char *param_1,uint *param_2,int *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 local_28;
  int *local_24;

  local_28 = param_3;
  local_24 = param_4;
  uVar9 = FUN_00f58ca8(param_1,&local_24,0x10,param_4,param_1,param_2);
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar1 = (uint)uVar9;
  *(undefined8 *)param_3 = uVar9;
  if ((*param_1 == '\0') || ((char)*local_24 != '\0')) {
    iVar2 = FUN_00f11e88();
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_00f11cc8(param_1,&local_28,(int)register0x00000054 + -0x29,&local_24);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = local_28[2];
    if (*(char *)(iVar2 + 8) == '\x02') {
      iVar6 = local_24[7];
      *param_3 = local_24[6];
      param_3[1] = iVar6;
      iVar6 = local_24[5];
      *param_4 = local_24[4];
      param_4[1] = iVar6;
      iVar6 = local_24[5];
      *param_5 = local_24[4];
      param_5[1] = iVar6;
      *param_2 = (uint)*(byte *)(iVar2 + 9);
      iVar2 = FUN_00f12d7c();
      return iVar2;
    }
    pcVar3 = "not a NAND device\n";
  }
  else {
    uVar5 = *(uint *)(&DAT_00f97f80 + *param_2 * 0xb8);
    uVar7 = *(uint *)(&DAT_00f97f84 + *param_2 * 0xb8);
    bVar8 = uVar7 <= uVar4;
    if (uVar4 == uVar7) {
      bVar8 = uVar5 <= uVar1;
    }
    if (!bVar8) {
      iVar2 = uVar7 - (uVar4 + (uVar5 < uVar1));
      *param_5 = uVar5 - uVar1;
      param_5[1] = iVar2;
      *param_4 = uVar5 - uVar1;
      param_4[1] = iVar2;
      return 0;
    }
    pcVar3 = "Offset exceeds device limit\n";
  }
  FUN_00f19c9c(pcVar3);
  return -1;
}
