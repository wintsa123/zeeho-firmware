// 功能：初始化 iptables 表框架：分配表数组，初始化每张表的互斥锁与链表头，并注册 pernet 子系统，失败时释放数组。
// 名称：xt_init
// 地址：0xc07eed1a
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int xt_init(void)

{
  undefined4 in_r3;
  int iVar1;
  int iVar2;

  iVar2 = 0;
  DAT_c082fbc8 = 0;
  _DAT_c084d0cc = kmem_cache_alloc(_DAT_c08424b8,0x24080c0,0xc0842494,&DAT_c082fbc8,in_r3);
  if (_DAT_c084d0cc == 0) {
    iVar2 = -0xc;
  }
  else {
    do {
      __mutex_init(_DAT_c084d0cc + iVar2,"&xt[i].mutex",0xc084d0d0);
      iVar1 = _DAT_c084d0cc + iVar2;
      iVar2 = iVar2 + 0x1c;
      *(int *)(iVar1 + 0x14) = iVar1 + 0x14;
      *(int *)(iVar1 + 0x18) = iVar1 + 0x14;
      *(int *)(iVar1 + 0xc) = iVar1 + 0xc;
      *(int *)(iVar1 + 0x10) = iVar1 + 0xc;
    } while (iVar2 != 0x16c);
    iVar2 = register_pernet_subsys(&DAT_c082fbac);
    if (iVar2 < 0) {
      kfree(_DAT_c084d0cc);
    }
  }
  return iVar2;
}
