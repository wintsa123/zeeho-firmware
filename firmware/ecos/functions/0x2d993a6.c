// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e46894、FUN_ram_02e4671e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d993a6
// 地址：0x2d993a6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d993a6(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char local_25;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar5 = *(int *)(param_1 + 0x1d0);
  iVar6 = *(int *)(param_1 + 0x308);
  FUN_ram_02e46894(7);
  FUN_ram_02e46894(10);
  FUN_ram_02e46894(8);
  FUN_ram_02e46894(6);
  *(int *)(iVar5 + 0x2d390) = *(int *)(iVar6 + 0x364) << 10;
  *(int *)(iVar5 + 0x2d398) = *(int *)(iVar6 + 0x36c) << 10;
  uVar2 = *(undefined4 *)(iVar6 + 0x374);
  *(undefined4 *)(iVar5 + 0x30) = uVar2;
  *(undefined4 *)(iVar5 + 0x2d368) = uVar2;
  *(undefined4 *)(iVar5 + 0x2d36c) = 0x1000;
  *(undefined4 *)(iVar5 + 0x34) = 0x1000;
  FUN_ram_02e4671e(7,1,(undefined4 *)(iVar5 + 0x2d368),iVar5 + 0x2d364,1);
  iVar3 = *(int *)(iVar6 + 0x37c);
  *(int *)(iVar5 + 0x2d370) = iVar3;
  *(int *)(iVar5 + 0x2d378) = iVar3 << 10;
  *(undefined4 *)(iVar5 + 0x2d374) = 0x400;
  FUN_ram_02e4671e(8,1,(int *)(iVar5 + 0x2d370),iVar5 + 0x2d365,1);
  bVar1 = *(byte *)(iVar5 + 0x2d340) >> 2;
  uVar4 = bVar1 & 1;
  if ((bVar1 & 1) != 0) {
    uVar4 = *(uint *)(iVar6 + 0x378);
  }
  *(uint *)(iVar5 + 0x2d314) = uVar4;
  *(undefined4 *)(iVar5 + 0x2d37c) = *(undefined4 *)(iVar6 + 0x380);
  FUN_ram_02e4671e(10,1,(undefined4 *)(iVar5 + 0x2d37c),iVar5 + 0x2d366,1);
  local_24 = *(undefined4 *)(iVar6 + 900);
  *(undefined4 *)(iVar5 + 0x2d384) = *(undefined4 *)(iVar6 + 0x390);
  local_20 = *(undefined4 *)(iVar6 + 0x388);
  *(undefined4 *)(iVar5 + 0x2d874) = local_24;
  *(undefined4 *)(iVar5 + 0x2d8ac) = local_20;
  local_1c = *(undefined4 *)(iVar6 + 0x38c);
  *(undefined4 *)(iVar5 + 0x2d8e4) = local_1c;
  local_25 = '\0';
  FUN_ram_02e4671e(6,3,&local_24,&local_25,1);
  *(char *)(iVar5 + 0x2d870) = local_25;
  *(char *)(iVar5 + 0x2d8a8) = local_25 + '\x01';
  *(char *)(iVar5 + 0x2d8e0) = local_25 + '\x02';
  return;
}
