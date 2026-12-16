// 功能：销毁 bio 对象集：停止并销毁救援工作队列、销毁 mempool，在全局互斥锁下递减同名 slab 缓存引用并在归零时销毁缓存，最后释放 bioset 本身。
// 名称：bioset_free
// 地址：0xc05175a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bioset_free(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1[10] != 0) {
    destroy_workqueue();
  }
  if (param_1[2] != 0) {
    mempool_destroy();
  }
  if (param_1[3] != 0) {
    mempool_destroy();
  }
  mutex_lock(&DAT_c081c4b8);
  if (_DAT_c0847ad0 != 0) {
    iVar1 = 0;
    piVar2 = _DAT_c0847ad4;
    do {
      iVar1 = iVar1 + 1;
      if (*param_1 == *piVar2) {
        if (piVar2 != (int *)0x0) {
          iVar1 = piVar2[1];
          if (iVar1 == 0) {
            warn_slowpath_null("block/bio.c",0x90);
            iVar1 = piVar2[1];
          }
          piVar2[1] = iVar1 + -1;
          if (iVar1 + -1 == 0) {
            kmem_cache_destroy(*piVar2);
            *piVar2 = 0;
          }
          goto LAB_c05175fc;
        }
        break;
      }
      piVar2 = piVar2 + 5;
    } while (iVar1 != _DAT_c0847ad0);
  }
  warn_slowpath_fmt("block/bio.c",0x8d,&DAT_c07600a0);
LAB_c05175fc:
  mutex_unlock(&DAT_c081c4b8);
  kfree(param_1);
  return;
}
