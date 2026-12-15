// 功能：把新桶表挂到哈希表以启动重哈希：替换 tbl 指针并保存旧表，在 RCU/软中断临界区中完成切换与释放。
// 名称：rhashtable_rehash_attach.constprop.0
// 地址：0xc053cd24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
rhashtable_rehash_attach_constprop_0
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uStack_10 = param_4;
  if (*(int *)(param_1 + 0x24) == 0) {
    *(undefined4 *)(param_1 + 0x24) = param_2;
    __local_bh_enable_ip(0xc053cd3c,0x200);
    return 0;
  }
  __local_bh_enable_ip(0xc053cd4e,0x200);
  return 0xffffffef;
}
