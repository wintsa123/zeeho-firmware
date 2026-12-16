// 功能：分配并初始化 socket 对象：调用 sk_prot_alloc，设置 family、sk_prot、sk_lock 等待队列、引用计数和 zerocopy 标志，返回 sk 指针。
// 名称：sk_alloc
// 地址：0xc0619938
// 组件：Linux
// 反编译器：Ghidra 12.2

int sk_alloc(undefined4 param_1,undefined2 param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;

  iVar1 = sk_prot_alloc_constprop_0(param_4,param_3 | 0x8000);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined2 *)(iVar1 + 0x10) = param_2;
    *(undefined4 *)(iVar1 + 0x128) = param_4;
    *(undefined4 *)(iVar1 + 0x20) = param_4;
    __init_waitqueue_head(iVar1 + 0x74,"&sk->sk_lock.wq",0xc084bde8);
    *(undefined4 *)(iVar1 + 200) = 1;
    *(byte *)(iVar1 + 0x13) = *(byte *)(iVar1 + 0x13) & 0xbf | (param_5 == 0) << 6;
  }
  return iVar1;
}
