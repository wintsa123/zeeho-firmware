// 功能：初始化 scatterlist 内存池：为各 sgtable 大小创建对应 kmem_cache 与 mempool，任一步失败时回滚已创建的 mempool 与缓存并打印错误。
// 名称：sg_pool_init
// 地址：0xc07e9d1e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_pool_init(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar3 = &DAT_c081d1b8;
  iVar4 = 0;
  piVar2 = &DAT_c081d1b8;
  do {
    iVar4 = iVar4 + 1;
    iVar1 = kmem_cache_create(piVar2[1],*piVar2 << 4,0,0x2000,0);
    piVar2[2] = iVar1;
    if (iVar1 == 0) {
      printk(&DAT_c0762374,piVar2[1]);
LAB_c07e9d74:
      iVar4 = 6;
      while (iVar4 = iVar4 + -1, iVar4 != 0) {
        if (puVar3[3] != 0) {
          mempool_destroy();
        }
        piVar2 = puVar3 + 2;
        puVar3 = puVar3 + 4;
        if (*piVar2 != 0) {
          kmem_cache_destroy();
        }
      }
      return 0xfffffff4;
    }
    iVar1 = mempool_create(2,0xc0464021,0xc0464039);
    piVar2[3] = iVar1;
    if (iVar1 == 0) {
      printk(&DAT_c0762398,piVar2[1]);
      goto LAB_c07e9d74;
    }
    piVar2 = piVar2 + 4;
    if (iVar4 == 5) {
      return 0;
    }
  } while( true );
}
