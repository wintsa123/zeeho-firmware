// 功能：初始化 inet_hashinfo 的监听哈希表：遍历桶并初始化各自的 spinlock 与 hlist 头（空桶）。
// 名称：inet_hashinfo_init
// 地址：0xc06595b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_hashinfo_init(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  puVar1 = (uint *)(param_1 + 0x18);
  uVar3 = 0x40000000;
  do {
    uVar2 = uVar3 | 1;
    uVar3 = uVar3 + 2;
    puVar1 = puVar1 + 1;
    *puVar1 = uVar2;
  } while (uVar3 != 0x40000040);
  return;
}
