// 功能：XFRM传输模式输入：把IP头移到内层（memmove），保存长度供xfrm解封装后恢复。
// 名称：xfrm4_transport_input
// 地址：0xc0686bac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_transport_input(undefined4 param_1,int param_2)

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
  uVar1 = *(int *)(param_2 + 0x54) + __n;
  *(ushort *)((int)__dest + 2) = (ushort)((uVar1 & 0xff) << 8) | (ushort)(uVar1 >> 8) & 0xff;
  *(short *)(param_2 + 0x96) =
       (short)*(undefined4 *)(param_2 + 0xa8) - (short)*(undefined4 *)(param_2 + 0xa4);
  return 0;
}
