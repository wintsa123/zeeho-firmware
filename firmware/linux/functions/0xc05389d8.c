// 功能：flex_array 的分页存储按需分配：当 parts 槽位为空时申请一页（0x1000 字节）并用 0x6c 填充，返回该 part 的基地址。
// 名称：__fa_get_part.part.0
// 地址：0xc05389d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __fa_get_part_part_0(int param_1,int param_2,int param_3)

{
  void *__s;

  if (param_3 << 0x1f < 0) {
    __s = (void *)__kmalloc(0x1000,param_3);
  }
  else {
    __s = (void *)kmem_cache_alloc(_DAT_c08424c4,param_3);
  }
  if (__s != (void *)0x0) {
    if (-1 < param_3 << 0x10) {
      __s = mmioset(__s,0x6c,0x1000);
    }
    *(void **)(param_1 + param_2 * 4 + 0x14) = __s;
  }
  return __s;
}
