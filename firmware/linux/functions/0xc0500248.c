// 功能：keyring 实例化：把 payload 的 quota/nkeys 字段清零，按描述串字符之和 mod 32 计算哈希并把该 keyring 挂入全局名称哈希链表，供按名查找。
// 名称：keyring_instantiate
// 地址：0xc0500248
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 keyring_instantiate(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;

  pbVar1 = *(byte **)(param_1 + 0x4c);
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (pbVar1 == (byte *)0x0) {
    return 0;
  }
  uVar3 = (uint)*pbVar1;
  if (uVar3 == 0) {
    uVar2 = 0;
  }
  else {
    do {
      uVar2 = uVar2 + uVar3;
      pbVar1 = pbVar1 + 1;
      uVar3 = (uint)*pbVar1;
    } while (uVar3 != 0);
    uVar2 = uVar2 & 0x1f;
  }
  if (*(int *)(uVar2 * 8 + -0x3f7ba244) == 0) {
    piVar4 = (int *)(uVar2 * 8 + -0x3f7ba244);
    *(int **)(uVar2 * 8 + -0x3f7ba244) = piVar4;
  }
  else {
    piVar4 = *(int **)(uVar2 * 8 + -0x3f7ba240);
  }
  *(int *)(uVar2 * 8 + -0x3f7ba240) = param_1 + 0x54;
  *(uint *)(param_1 + 0x54) = uVar2 * 8 + -0x3f7ba244;
  *(int **)(param_1 + 0x58) = piVar4;
  *piVar4 = param_1 + 0x54;
  return 0;
}
