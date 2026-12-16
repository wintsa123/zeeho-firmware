// 功能：为网络命名空间初始化 xfrm 状态表：初始化状态链表头并分配三张 xfrm 状态哈希表，失败时释放已分配表并返回 -ENOMEM。
// 名称：xfrm_state_init
// 地址：0xc07f1a64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_state_init(int param_1)

{
  int iVar1;

  *(int *)(param_1 + 0x6c8) = param_1 + 0x6c8;
  *(int *)(param_1 + 0x6cc) = param_1 + 0x6c8;
  iVar1 = xfrm_hash_alloc(0x20);
  *(int *)(param_1 + 0x6d0) = iVar1;
  if (iVar1 != 0) {
    iVar1 = xfrm_hash_alloc(0x20);
    *(int *)(param_1 + 0x6d4) = iVar1;
    if (iVar1 != 0) {
      iVar1 = xfrm_hash_alloc(0x20);
      *(int *)(param_1 + 0x6d8) = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(param_1 + 0x6e0) = 0;
        *(undefined4 *)(param_1 + 0x6f0) = 0xc068ed19;
        *(undefined4 *)(param_1 + 0x6e4) = 0xffffffe0;
        *(undefined4 *)(param_1 + 0x6dc) = 7;
        *(int *)(param_1 + 0x6e8) = param_1 + 0x6e8;
        *(int *)(param_1 + 0x6ec) = param_1 + 0x6e8;
        return 0;
      }
      xfrm_hash_free(*(undefined4 *)(param_1 + 0x6d4),0x20);
    }
    xfrm_hash_free(*(undefined4 *)(param_1 + 0x6d0),0x20);
  }
  return 0xfffffff4;
}
