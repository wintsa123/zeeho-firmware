// 功能：释放 inotify 事件对象：过滤空指针与 ZERO_SIZE_PTR（小于 0x11）后，根据事件地址定位所属 slab 缓存并调用 ___cache_free 回收内存
// 名称：inotify_free_event
// 地址：0xc04b9810
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void inotify_free_event(uint param_1)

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
