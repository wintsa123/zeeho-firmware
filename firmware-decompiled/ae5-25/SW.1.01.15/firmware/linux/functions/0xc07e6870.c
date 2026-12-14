// 功能：memblock 虚拟分配的强制版本：调用内部实现按节点/范围申请内存，失败时打印请求大小并 panic。
// 名称：memblock_virt_alloc_try_nid
// 地址：0xc07e6870
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memblock_virt_alloc_try_nid
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;

  if (_DAT_c0842558 != 0) {
    printk(&DAT_c07548a8,"memblock_virt_alloc_try_nid",param_1,0,param_2,0,param_5);
  }
  iVar1 = memblock_virt_alloc_internal(param_1,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    panic("%s: Failed to allocate %llu bytes align=0x%llx nid=%d from=0x%llx max_addr=0x%llx\n",
          "memblock_virt_alloc_try_nid",param_1,0,param_2,0,param_5);
  }
  return;
}
