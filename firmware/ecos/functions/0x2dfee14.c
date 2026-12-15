// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理。
// 名称：FUN_ram_02dfee14
// 地址：0x2dfee14
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfee14(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  iVar4 = param_1[1];
  iVar6 = *param_1;
  iVar2 = *(int *)(unaff_gp + -0x1e1a8);
  uVar3 = param_1[2] - iVar4;
  if (param_2 < (uint)(param_1[2] - iVar4)) {
    uVar3 = param_2;
  }
  iVar5 = *(int *)(iVar2 + 0x2c);
  uVar1 = (uint)*(ushort *)(iVar2 + 0x24);
  iVar2 = (*(int *)(iVar2 + 0x30) - iVar5) - uVar1;
  if (iVar2 <= (int)uVar3) {
    FUN_ram_02d10ba6(uVar1 + iVar5,iVar6 + iVar4,iVar2);
    uVar3 = uVar3 - iVar2;
    iVar4 = iVar4 + iVar2;
    uVar1 = 0;
  }
  *(short *)(*(int *)(unaff_gp + -0x1e1a8) + 0x24) = (short)uVar3 + (short)uVar1;
  FUN_ram_02d10ba6(uVar1 + iVar5,iVar6 + iVar4,uVar3);
  return;
}
