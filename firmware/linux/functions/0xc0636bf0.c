// 功能：保存 BPF 程序的原始经典过滤器：分配 orig_prog 包装结构，拷贝 sock_filter 指令数组（长度*8 字节）到 prog->orig_prog，失败时回滚释放。
// 名称：bpf_prog_store_orig_filter
// 地址：0xc0636bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
bpf_prog_store_orig_filter(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;

  uVar1 = *param_2;
  puVar2 = (ushort *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0,(uint)uVar1,0xc0842494,param_4);
  *(ushort **)(param_1 + 0x10) = puVar2;
  if (puVar2 == (ushort *)0x0) {
    return 0xfffffff4;
  }
  *puVar2 = *param_2;
  iVar3 = kmemdup(param_1 + 0x18,(uint)uVar1 << 3,0x24002c0);
  *(int *)(puVar2 + 2) = iVar3;
  if (iVar3 == 0) {
    kfree(*(undefined4 *)(param_1 + 0x10));
    return 0xfffffff4;
  }
  return 0;
}
