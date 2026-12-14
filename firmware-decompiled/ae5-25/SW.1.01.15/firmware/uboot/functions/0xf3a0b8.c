// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff80、0xffffffb6。
// 名称：FUN_00f3a0b8
// 地址：0xf3a0b8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3a0b8(undefined4 param_1,int param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  bVar1 = *param_4 ^ *param_3;
  uVar6 = (uint)bVar1;
  bVar2 = param_4[1] ^ param_3[1];
  bVar3 = param_4[2] ^ param_3[2];
  if (bVar3 == 0 && (bVar2 == 0 && bVar1 == 0)) {
    return 0;
  }
  if (((((bVar2 >> 1 ^ bVar2) & 0x55) == 0x55) && (((bVar1 ^ bVar1 >> 1) & 0x55) == 0x55)) &&
     (((bVar3 ^ bVar3 >> 1) & 0x54) == 0x54)) {
    uVar6 = (uVar6 & 8) << 2 | (uVar6 & 0x20) << 1 | (uVar6 & 2) << 3 |
            bVar2 >> 2 & 2 | bVar2 >> 3 & 4 | uVar6 & 0xffffff80 | bVar2 >> 4 & 8 | bVar2 >> 1 & 1;
    *(byte *)(param_2 + uVar6) =
         *(byte *)(param_2 + uVar6) ^
         (byte)(1 << (bVar3 >> 4 & 2 | bVar3 >> 5 & 4 | (bVar3 & 0xf) >> 3));
    return 1;
  }
  iVar5 = 0;
  for (uVar6 = (uint)bVar3 << 0x10 | uVar6 << 8 | (uint)bVar2; uVar6 != 0; uVar6 = uVar6 >> 1) {
    iVar5 = (uVar6 & 1) + iVar5;
  }
  if (iVar5 == 1) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0xffffffb6;
  }
  return uVar4;
}
