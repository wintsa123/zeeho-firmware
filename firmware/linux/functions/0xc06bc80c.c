// 功能：IPv6 xfrm传输模式解封：移动首部恢复内层IP头并调整skb。
// 名称：xfrm6_transport_input
// 地址：0xc06bc80c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_transport_input(undefined4 param_1,int param_2)

{
  uint uVar1;
  size_t __n;
  void *__dest;

  __dest = (void *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96));
  __n = *(int *)(param_2 + 0xa8) - (int)__dest;
  if ((uint)*(ushort *)(param_2 + 0x98) != (uint)*(ushort *)(param_2 + 0x96)) {
    memmove(__dest,(void *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)),__n);
    __dest = (void *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96));
    *(ushort *)(param_2 + 0x98) = *(ushort *)(param_2 + 0x96);
  }
  uVar1 = *(int *)(param_2 + 0x54) + -0x28 + __n;
  *(ushort *)((int)__dest + 4) = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  *(short *)(param_2 + 0x96) =
       (short)*(undefined4 *)(param_2 + 0xa8) - (short)*(undefined4 *)(param_2 + 0xa4);
  return 0;
}
