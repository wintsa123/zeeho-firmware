// 功能：将调用转交给 kvfree。
// 名称：netdev_freemem
// 地址：0xc062a374
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_freemem(int param_1)

{
  kvfree(param_1 - (uint)*(ushort *)(param_1 + 0x14a));
  return;
}
