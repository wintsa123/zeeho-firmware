// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10c98，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8fa8e
// 地址：0x2d8fa8e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8fa8e(int param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar6 = *(uint *)(param_1 + 0x2d4d8);
  uVar3 = *(uint *)(param_1 + 0x2d4dc);
  bVar1 = *(byte *)(param_1 + 0x2d5c4);
  uVar2 = 0x2d5c4;
  for (uVar4 = *(uint *)(param_1 + 0x2d4d4); uVar5 = (uint)bVar1, uVar4 < param_2; uVar4 = uVar4 + 8
      ) {
    bVar1 = bVar1 + 1;
    uVar3 = uVar3 << 8 | uVar6 << 0x18;
    uVar6 = (uint)*(byte *)(uVar5 + param_1 + 0x2d352) | uVar6 << 8;
    uVar2 = uVar3;
  }
  uVar2 = FUN_ram_02d10c98(uVar6,uVar3,uVar4 - param_2,uVar2);
  *param_3 = uVar2 & ~(-1 << (param_2 & 0x1f));
  return;
}
