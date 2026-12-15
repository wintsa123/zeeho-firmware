// 功能：分配 mount namespace：kmem_cache_alloc 取对象，inc_ucount 计 ucounts，proc_alloc_inum 分配 inode 号，初始化 list、poll 等待队列与 seq 等字段，失败回滚释放。
// 名称：alloc_mnt_ns
// 地址：0xc04a5024
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * alloc_mnt_ns(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_98 [128];

  puVar4 = (undefined4 *)&DAT_ffffffe4;
  iVar2 = inc_ucount(param_1,*(undefined4 *)
                              (*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) +
                                       0x308) + 0x14),5);
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
    if (puVar4 == (undefined4 *)0x0) {
      dec_ucount(iVar2,5);
      puVar4 = (undefined4 *)&DAT_fffffff4;
    }
    else {
      puVar4[1] = 0;
      puVar3 = (undefined4 *)proc_alloc_inum(puVar4 + 3);
      if (puVar3 != (undefined4 *)0x0) {
        kfree(puVar4);
        dec_ucount(iVar2,5);
        return puVar3;
      }
      puVar4[2] = &DAT_c06d2f70;
      HintPreloadData(0xc08199a8);
      do {
        ExclusiveAccess(0xc08199a8);
        uVar5 = DAT_c08199a8 + 1;
        iVar6 = DAT_c08199ac + (uint)(0xfffffffe < DAT_c08199a8);
        bVar1 = (bool)hasExclusiveAccess(0xc08199a8);
      } while (!bVar1);
      DAT_c08199a8 = uVar5;
      DAT_c08199ac = iVar6;
      *puVar4 = 1;
      puVar4[5] = puVar4 + 5;
      puVar4[6] = puVar4 + 5;
      puVar4[10] = uVar5;
      puVar4[0xb] = iVar6;
      puVar4[4] = 0;
      __init_waitqueue_head(puVar4 + 0xc,"&new_ns->poll",0xc0844870);
      puVar4[8] = iVar2;
      puVar4[0x10] = 0;
      puVar4[0x11] = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      puVar4[7] = &DAT_c0808774;
    }
  }
  return puVar4;
}
