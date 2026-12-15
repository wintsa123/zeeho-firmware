// 功能：初始化IPv6 xfrm_dst路径：设置afinfo、路径MTU与错误/过时标志。
// 名称：xfrm6_init_path
// 地址：0xc06bb078
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_init_path(int param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if (**(short **)(param_2 + 0x10) != 10) {
    *(undefined2 *)(param_1 + 0xd8) = param_3;
    return 0;
  }
  if (*(int *)(param_2 + 0x90) << 1 < 0) {
    param_2 = *(int *)(param_2 + 0x20);
  }
  else if (((int)((uint)*(ushort *)(param_2 + 0x30) << 0x1b) < 0) && (*(int *)(param_2 + 0x20) != 0)
          ) {
    param_2 = *(int *)(param_2 + 0x20);
  }
  uVar1 = 0;
  if (*(int *)(param_2 + 0x58) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x58) + 0x14);
  }
  *(undefined4 *)(param_1 + 0x108) = uVar1;
  *(undefined2 *)(param_1 + 0xd8) = param_3;
  return 0;
}
