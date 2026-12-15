// 功能：创建 kmem_cache：先查可合并别名，否则分配名称与缓存结构调用 __kmem_cache_create，失败 panic 提示。
// 名称：kmem_cache_create
// 地址：0xc047697c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint kmem_cache_create(undefined4 param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  mutex_lock(&DAT_c0818bb4);
  uVar2 = __kmem_cache_alias(param_1,param_2,param_3,param_4 & 0x9e6000,param_5);
  if (uVar2 == 0) {
    iVar3 = kstrdup_const(param_1,0x24000c0);
    if (iVar3 == 0) {
      uVar5 = 0xfffffff4;
      mutex_unlock(&DAT_c0818bb4);
    }
    else {
      if ((param_4 & 0x2000) != 0) {
        uVar5 = 0x40;
        do {
          uVar4 = uVar5;
          uVar5 = uVar4 >> 1;
        } while (param_2 <= uVar4 >> 1);
        if (param_3 < uVar4) {
          param_3 = uVar4;
        }
      }
      if (param_3 < 8) {
        param_3 = 8;
      }
      uVar4 = kmem_cache_alloc(_DAT_c084248c,0x24080c0);
      if (uVar4 == 0) {
        uVar5 = 0xfffffff4;
      }
      else {
        *(uint *)(uVar4 + 0x54) = param_3 + 3 & 0xfffffffc;
        *(uint *)(uVar4 + 0x50) = param_2;
        *(int *)(uVar4 + 0x40) = iVar3;
        *(uint *)(uVar4 + 0x10) = param_2;
        *(undefined4 *)(uVar4 + 0x3c) = param_5;
        uVar5 = __kmem_cache_create(uVar4,param_4 & 0x9e6000);
        if (uVar5 == 0) {
          *(undefined4 *)(uVar4 + 0x4c) = 1;
          *(uint *)(DAT_c0818bc0 + 4) = uVar4 + 0x44;
          iVar1 = uVar4 + 0x44;
          *(int *)(uVar4 + 0x44) = DAT_c0818bc0;
          DAT_c0818bc0 = iVar1;
          *(int **)(uVar4 + 0x48) = &DAT_c0818bc0;
          uVar5 = uVar4;
        }
        else {
          kmem_cache_free(_DAT_c084248c,uVar4);
        }
      }
      if (uVar5 < 0xfffff001) {
        mutex_unlock(&DAT_c0818bb4);
        return uVar5;
      }
      kfree_const(iVar3);
      mutex_unlock(&DAT_c0818bb4);
    }
    if ((param_4 & 0x40000) != 0) {
                    /* WARNING: Subroutine does not return */
      panic("kmem_cache_create: Failed to create slab \'%s\'. Error %d\n");
    }
    printk(&DAT_c07539dc,param_1,uVar5);
    dump_stack();
  }
  else {
    mutex_unlock(&DAT_c0818bb4);
  }
  return uVar2;
}
