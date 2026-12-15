// 功能：初始化 mm_struct：设置计数、链表与锁，初始化 mmap_sem，分配 PGD，并可从当前进程继承 mm 参数，失败释放 mm 缓存。
// 名称：mm_init.constprop.0
// 地址：0xc041d350
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
mm_init_constprop_0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_18;

  param_1[10] = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xb] = 1;
  *param_1 = 0;
  param_1[1] = 0;
  uStack_18 = param_4;
  __init_rwsem(param_1 + 0xe,"&mm->mmap_sem",&DAT_c0837b84);
  param_1[0x11] = param_1 + 0x11;
  param_1[0x5f] = 0;
  param_1[0xd] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x12] = param_1 + 0x11;
  param_1[0xc] = 0;
  __memzero(param_1 + 0x51,0x10);
  param_1[0x56] = 0;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  iVar3 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x178);
  if (iVar3 == 0) {
    param_1[0x1b] = 0;
    param_1[0x5e] = DAT_c0806840;
    iVar3 = pgd_alloc(param_1);
    param_1[9] = iVar3;
  }
  else {
    iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
    param_1[0x5e] = *(uint *)(iVar3 + 0x178) & 0x7ff;
    param_1[0x1b] = *(uint *)(*(int *)(iVar2 + 0x178) + 0x6c) & 0x40000000;
    iVar3 = pgd_alloc(param_1);
    param_1[9] = iVar3;
  }
  if (iVar3 == 0) {
    kmem_cache_free(_DAT_c0837b80,param_1);
    return (undefined4 *)0x0;
  }
  puVar4 = param_1 + 0x58;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    bVar1 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar1);
  *puVar4 = 0;
  param_1[0x59] = 0;
  param_1[0x61] = &DAT_c0808774;
  return param_1;
}
