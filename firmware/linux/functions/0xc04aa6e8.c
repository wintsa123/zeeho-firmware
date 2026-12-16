// 功能：释放动态分配的链接目标缓冲区(kfree 路径)：对小于 0x11 的特殊指针直接忽略；否则由指针换算出页/页描述符，检查页标志位(compound_head 低位)并修正指针，最终调用 ___cache_free 归还从 slab 缓存分配的对象。
// 名称：kfree_link
// 地址：0xc04aa6e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kfree_link(uint param_1)

{
  int iVar1;

  if (param_1 < 0x11) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = _DAT_c08424f8 + (param_1 + 0x40000000 >> 0xc) * 0x20;
  if ((*(uint *)(iVar1 + 0x14) & 1) != 0) {
    iVar1 = *(uint *)(iVar1 + 0x14) - 1;
  }
  ___cache_free(*(undefined4 *)(iVar1 + 0x1c));
  return;
}
