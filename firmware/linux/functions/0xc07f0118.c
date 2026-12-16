// 功能：初始化 IPv4 ping 标识表：把全局 64 项数组填成从 1 开始的奇数序列，用作 ping 请求标识分配表。
// 名称：ping_init
// 地址：0xc07f0118
// 组件：Linux
// 反编译器：Ghidra 12.2

void ping_init(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  uVar3 = 0;
  puVar2 = (uint *)&DAT_c084debc;
  do {
    uVar1 = uVar3 | 1;
    uVar3 = uVar3 + 2;
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (uVar3 != 0x80);
  return;
}
