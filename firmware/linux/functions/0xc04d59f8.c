// 功能：为 inode 添加簇链缓存：先尝试 fat_cache_merge，未命中则分配新 fat_cache 并插入链表，失败返回错误。
// 名称：fat_cache_add
// 地址：0xc04d59f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fat_cache_add(int param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if (param_2[2] == -1) {
    return;
  }
  if ((*param_2 != 0) && (*param_2 != *(int *)(param_1 + -0x44))) {
    return;
  }
  piVar2 = (int *)fat_cache_merge(param_1,param_2);
  if (piVar2 == (int *)0x0) {
    if (*(int *)(param_1 + -0x48) < 8) {
      *(int *)(param_1 + -0x48) = *(int *)(param_1 + -0x48) + 1;
      piVar5 = (int *)kmem_cache_alloc(_DAT_c0845c1c,0x2400040);
      if (piVar5 == (int *)0x0) {
        *(int *)(param_1 + -0x48) = *(int *)(param_1 + -0x48) + -1;
        return;
      }
      piVar2 = (int *)fat_cache_merge(param_1,param_2);
      if (piVar2 != (int *)0x0) {
        piVar4 = (int *)*piVar5;
        *(int *)(param_1 + -0x48) = *(int *)(param_1 + -0x48) + -1;
        if (piVar5 != piVar4) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04d5ab8);
          (*pcVar1)();
        }
        kmem_cache_free(_DAT_c0845c1c,piVar5);
        goto LAB_c04d5a22;
      }
    }
    else {
      piVar5 = *(int **)(param_1 + -0x4c);
    }
    piVar5[3] = param_2[2];
    piVar5[4] = param_2[3];
    piVar5[2] = param_2[1];
    if (*(int **)(param_1 + -0x50) == piVar5) {
      return;
    }
  }
  else {
LAB_c04d5a22:
    piVar5 = piVar2;
    if (*(int **)(param_1 + -0x50) == piVar2) {
      return;
    }
  }
  piVar2 = (int *)piVar5[1];
  iVar3 = *piVar5;
  *(int **)(iVar3 + 4) = piVar2;
  *piVar2 = iVar3;
  iVar3 = *(int *)(param_1 + -0x50);
  *(int **)(iVar3 + 4) = piVar5;
  *piVar5 = iVar3;
  piVar5[1] = param_1 + -0x50;
  *(int **)(param_1 + -0x50) = piVar5;
  return;
}
