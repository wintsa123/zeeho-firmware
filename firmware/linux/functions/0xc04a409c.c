// 功能：分配/初始化 fdtable：按目标 fd 数计算 open_fds 位图大小，kmem_cache_alloc 取 fdtable 结构，alloc_fdmem 分配位图数组并清零；失败释放已分配部分返回错误指针。
// 名称：alloc_fdtable
// 地址：0xc04a409c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * alloc_fdtable(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0x100 << (0x20U - LZCOUNT(param_1 >> 8) & 0xff);
  if (0x100000 < uVar3) {
    uVar3 = 0x100000;
  }
  puVar1 = (uint *)kmem_cache_alloc(_DAT_c08424ac,0x25000c0,param_3,0xc0842494,param_4);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *puVar1 = uVar3;
  uVar2 = alloc_fdmem(uVar3 << 2);
  if (uVar2 != 0) {
    puVar1[1] = uVar2;
    uVar2 = ((uVar3 & 0x7fffffff) >> 2) + ((uVar3 + 0x1f >> 5) + 0x1f >> 5) * 4;
    if (uVar2 < 0x40) {
      uVar2 = 0x40;
    }
    uVar2 = alloc_fdmem(uVar2);
    if (uVar2 != 0) {
      puVar1[3] = uVar2;
      uVar2 = uVar2 + (uVar3 >> 3);
      puVar1[2] = uVar2;
      puVar1[4] = uVar2 + (uVar3 >> 3);
      return puVar1;
    }
    kvfree(puVar1[1]);
  }
  kfree(puVar1);
  return (uint *)0x0;
}
