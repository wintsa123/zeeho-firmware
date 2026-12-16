// 功能：free_ioctx 释放主体：param_1 指向 ctx 内嵌的 +0x68 处，取 ctx=param_1-0x68；调用 aio_free_ring 释放环，free_percpu 释放 ctx 的请求计数（param_1-0x28），两次 percpu_ref_exit 销毁 users 与 reqs 引用，最后 kmem_cache_free(DAT_c0844994) 回收 kioctx
// 名称：free_ioctx
// 地址：0xc04bd0b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void free_ioctx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = param_1 + -0x68;
  aio_free_ring(iVar1);
  free_percpu(*(undefined4 *)(param_1 + -0x28));
  percpu_ref_exit(param_1 + -0x48);
  percpu_ref_exit(iVar1);
  kmem_cache_free(_DAT_c0844994,iVar1,extraout_r2,param_4);
  return;
}
