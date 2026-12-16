// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d62538，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d62944
// 地址：0x2d62944
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d62944(int param_1,uint param_2,uint param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  int iVar9;

  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 == (int *)0x0)) {
    return 0xffffffff;
  }
  if (*(ushort *)(param_1 + 0x20) < param_2) {
    return 0xfffffffe;
  }
  iVar2 = FUN_ram_02d62538(param_1,param_2 - 1);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  pbVar6 = *(byte **)(param_1 + 0x30);
  bVar1 = pbVar6[param_3 + 0x4f5];
  if (*pbVar6 == param_3) {
    bVar7 = pbVar6[1];
  }
  else {
    bVar7 = pbVar6[param_3 + 0x4f6] - 1;
  }
  uVar4 = 0;
  *param_4 = 0;
  iVar9 = 0;
  iVar8 = 0;
  iVar2 = 0;
  for (uVar5 = bVar1 - 1; uVar5 = uVar5 & 0xff, uVar5 < bVar7; uVar5 = uVar5 + 1) {
    if (((*(uint *)(pbVar6 + uVar5 * 0x18 + 0x55c) >> 0x1c & 3) != 1) ||
       (*(uint *)(pbVar6 + uVar5 * 0x18 + 0x55c) >> 0x1e == 1)) {
      uVar3 = *(uint *)(pbVar6 + uVar5 * 0x18 + 0x560);
      iVar2 = iVar2 + (uVar3 >> 0x18 & 0xf) + (uVar3 >> 0x1c) * 10;
      iVar8 = iVar8 + (uVar3 >> 0x10 & 0xf) + (uVar3 >> 0x14 & 0xf) * 10;
      iVar9 = iVar9 + (uVar3 >> 8 & 0xf) + (uVar3 >> 0xc & 0xf) * 10;
      uVar4 = uVar4 + (uVar3 & 0xf) + (uVar3 >> 4 & 3) * 10;
    }
  }
  if ((*(uint *)(pbVar6 + (bVar1 - 1) * 0x18 + 0x560) >> 6 & 3) == 1) {
    uVar5 = 0x19;
  }
  else {
    uVar5 = 0x1e;
  }
  *param_4 = uVar4 / uVar5 + iVar9 + (iVar8 + iVar2 * 0x3c) * 0x3c;
  return 0;
}
