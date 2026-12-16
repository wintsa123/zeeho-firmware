// 功能：__crypto_memneq 恒定时间内存比较：按 16/4/1 字节分块做异或累积，返回 0 表示两段内存相同、非 0 表示不同，用于避免时序泄露。
// 名称：__crypto_memneq
// 地址：0xc0505764
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __crypto_memneq(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar3;
  uint *puVar2;
  int iVar4;
  byte *pbVar5;

  if (param_3 == 0x10) {
    return *param_2 ^ *param_1 | param_1[1] ^ param_2[1] | param_1[2] ^ param_2[2] |
           param_1[3] ^ param_2[3];
  }
  if (param_3 < 4) {
    uVar1 = 0;
  }
  else {
    puVar3 = param_1 + -1;
    uVar1 = 0;
    puVar2 = param_2;
    do {
      puVar3 = puVar3 + 1;
      uVar1 = uVar1 | *puVar3 ^ *puVar2;
      puVar2 = puVar2 + 1;
    } while (puVar3 != (uint *)((param_3 - 4 & 0xfffffffc) + (int)param_1));
    iVar4 = (param_3 - 4 >> 2) + 1;
    param_3 = param_3 & 3;
    param_1 = param_1 + iVar4;
    param_2 = param_2 + iVar4;
  }
  if (param_3 != 0) {
    pbVar5 = (byte *)((int)param_1 + -1);
    puVar3 = param_2;
    do {
      puVar2 = (uint *)((int)puVar3 + 1);
      pbVar5 = pbVar5 + 1;
      uVar1 = uVar1 | (byte)(*pbVar5 ^ (byte)*puVar3);
      puVar3 = puVar2;
    } while (puVar2 != (uint *)(param_3 + (int)param_2));
  }
  return uVar1;
}
