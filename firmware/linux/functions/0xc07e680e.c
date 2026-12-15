// 功能：memblock 虚拟分配的无 panic 版本：调用 memblock_virt_alloc_internal 尝试在给定节点和地址范围内分配，失败时打印调试信息并返回空指针。
// 名称：memblock_virt_alloc_try_nid_nopanic
// 地址：0xc07e680e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memblock_virt_alloc_try_nid_nopanic
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  if (_DAT_c0842558 != 0) {
    printk(&DAT_c07548a8,"memblock_virt_alloc_try_nid_nopanic",param_1,0,param_2,0,param_5);
  }
  memblock_virt_alloc_internal(param_1,param_2,param_3,param_4);
  return;
}
