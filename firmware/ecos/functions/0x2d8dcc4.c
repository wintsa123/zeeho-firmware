// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e46894、FUN_ram_02e4671e，读写参数对象字段。
// 名称：FUN_ram_02d8dcc4
// 地址：0x2d8dcc4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d8dcc4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  iVar4 = *(int *)(param_1 + 0x308);
  iVar3 = *(int *)(param_1 + 0x1d0);
  uVar2 = *(undefined4 *)(iVar4 + 0x374);
  *(undefined4 *)(unaff_gp + -0x1e134) = 0;
  *(undefined4 *)(iVar3 + 0x34) = 0x1000;
  uVar1 = *(undefined4 *)(iVar4 + 0x378);
  *(undefined4 *)(iVar3 + 0x30) = uVar2;
  *(undefined4 *)(iVar3 + 0x2d314) = uVar1;
  *(int *)(iVar3 + 0x2d348) = *(int *)(iVar4 + 0x364) << 10;
  *(int *)(iVar3 + 0x2d34c) = *(int *)(iVar4 + 0x36c) << 10;
  _DAT_ram_9c00df60 = *(uint *)(iVar4 + 0x380) & 0xffff;
  _DAT_ram_9c00df68 = *(uint *)(iVar4 + 900) >> 0x10 & 7;
  _DAT_ram_9c00df64 = *(uint *)(iVar4 + 900) & 0xffff;
  *(undefined4 *)(unaff_gp + -0x1e130) = uVar2;
  FUN_ram_02e46894(7);
  FUN_ram_02e4671e(7,1,iVar3 + 0x30,unaff_gp + -0x1e355,1);
  *(undefined4 *)(iVar3 + 0x2d270) = *(undefined4 *)(iVar4 + 0x388);
  FUN_ram_02e4671e(8,1,(undefined4 *)(iVar3 + 0x2d270),iVar3 + 0x2d274,1);
  _DAT_ram_9c00d810 = 1;
  *(int *)(unaff_gp + -0x1e184) = *(int *)(unaff_gp + -0x1df80) << 10;
  return;
}
