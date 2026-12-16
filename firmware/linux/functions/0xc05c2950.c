// 功能：读取 USB 字符串描述符并复制为独立 kmalloc 字符串缓存（最大 0x17e 字节），失败返回 NULL。
// 名称：usb_cache_string
// 地址：0xc05c2950
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * usb_cache_string(undefined4 param_1,int param_2)

{
  void *__src;
  int iVar1;
  void *__dest;

  if ((param_2 < 1) ||
     (__src = (void *)kmem_cache_alloc(_DAT_c08424b8,0x2400000), __src == (void *)0x0)) {
    return (void *)0x0;
  }
  iVar1 = usb_string(param_1,param_2,__src,0x17e);
  if (iVar1 < 1) {
    __dest = (void *)0x0;
  }
  else {
    __dest = (void *)__kmalloc(iVar1 + 1U,0x2400000);
    if (__dest == (void *)0x0) {
      return __src;
    }
    mmiocpy(__dest,__src,iVar1 + 1U);
  }
  kfree(__src);
  return __dest;
}
