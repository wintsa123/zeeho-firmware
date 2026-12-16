// 功能：kernfs 文件 open 实现：取节点 kn 与 kernfs_ops，校验打开模式与 ops 的 read/write 能力及 seq_file 标志；分配 kernfs_open_file、初始化 of->mutex，按 ops 需要分配 4KB 预分配缓冲或 seq_file；把 of 挂入 kn->open_node 打开文件链表并递增 open_count，初始化或复用 open_node 的 poll 等待队列；失败清理 seq_release 并释放内存，返回 -EACCES(-13)、-ENOMEM(-12)、-EINVAL(-22) 等。
// 名称：kernfs_fop_open
// 地址：0xc04cdd14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kernfs_fop_open(ushort *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  int iStack_34;

  iVar6 = *(int *)(*(int *)(param_2 + 0xc) + 100);
  iVar1 = *(int *)(iVar6 + 8);
  if (*(int *)(iVar6 + 8) == 0) {
    iVar1 = iVar6;
  }
  iVar5 = *(int *)(iVar1 + 0x30);
  iVar1 = kernfs_get_active(iVar6);
  if (iVar1 == 0) {
    return -0x13;
  }
  piVar3 = *(int **)(iVar6 + 0x28);
  if (*piVar3 == 0) {
    bVar8 = true;
    iVar1 = piVar3[8];
    if (piVar3[4] == 0) {
      bVar8 = iVar1 != 0;
    }
  }
  else {
    iVar1 = piVar3[8];
    bVar8 = true;
  }
  if (*(int *)(iVar5 + 4) << 0x1e < 0) {
    if ((*(int *)(param_2 + 0x20) << 0x1e < 0) &&
       ((*param_1 & 0x92) == 0 || piVar3[7] == 0 && iVar1 == 0)) {
      iStack_34 = -0xd;
      goto LAB_c04cde4e;
    }
    if (*(int *)(param_2 + 0x20) << 0x1f < 0) {
      if ((*param_1 & 0x124) == 0) {
        bVar8 = false;
      }
      if (!bVar8) {
        iStack_34 = -0xd;
        goto LAB_c04cde4e;
      }
    }
  }
  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar2 == (int *)0x0) {
    iStack_34 = -0xc;
    goto LAB_c04cde4e;
  }
  __mutex_init(piVar2 + 3,"&of->mutex",&DAT_c0845bf8);
  *piVar2 = iVar6;
  piVar2[1] = param_2;
  iVar1 = piVar3[5];
  piVar2[0xd] = iVar1;
  if ((char)piVar3[6] == '\0') {
    iVar1 = *piVar3;
joined_r0xc04cdeba:
    if (iVar1 == 0) {
      iStack_34 = seq_open(param_2);
    }
    else {
      iStack_34 = seq_open(param_2,&PTR_kernfs_seq_start_1_c06d6b30);
    }
    if (iStack_34 == 0) {
      *(int **)(*(int *)(param_2 + 0x78) + 0x48) = piVar2;
      piVar3 = (int *)0x0;
      if ((int)(*(uint *)(param_2 + 0x20) << 0x1e) < 0) {
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x10;
      }
      while( true ) {
        mutex_lock(&DAT_c0819e44);
        disableIRQinterrupts();
        piVar4 = *(int **)(iVar6 + 0x2c);
        piVar7 = piVar3;
        if (*(int **)(iVar6 + 0x2c) != (int *)0x0) break;
        if (piVar3 != (int *)0x0) {
          *(int **)(iVar6 + 0x2c) = piVar3;
          piVar7 = (int *)0x0;
          piVar4 = piVar3;
          break;
        }
        enableIRQinterrupts();
        mutex_unlock(&DAT_c0819e44);
        piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
        if (piVar3 == (int *)0x0) {
          seq_release(param_1,param_2,&DAT_c0845bf8);
          iStack_34 = -0xc;
          goto LAB_c04cdeca;
        }
        *piVar3 = 0;
        piVar3[1] = 1;
        __init_waitqueue_head(piVar3 + 2,"&new_on->poll");
        piVar3[4] = (int)(piVar3 + 4);
        piVar3[5] = (int)(piVar3 + 4);
      }
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar8 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar8);
      *piVar4 = *piVar4 + 1;
      piVar3 = (int *)piVar4[5];
      piVar4[5] = (int)(piVar2 + 10);
      piVar2[10] = (int)(piVar4 + 4);
      piVar2[0xb] = (int)piVar3;
      *piVar3 = (int)(piVar2 + 10);
      enableIRQinterrupts();
      mutex_unlock(&DAT_c0819e44);
      kfree(piVar7);
      goto LAB_c04cde4e;
    }
LAB_c04cdeca:
    iVar1 = piVar2[0xc];
  }
  else if (*piVar3 == 0) {
    if (iVar1 == 0) {
      iVar1 = kmem_cache_alloc(_DAT_c08424c8,0x24000c0);
    }
    else {
      iVar1 = __kmalloc(iVar1 + 1,0x24000c0);
    }
    piVar2[0xc] = iVar1;
    if (iVar1 != 0) {
      __mutex_init(piVar2 + 6,"&of->prealloc_mutex",&DAT_c0845bf8);
      iVar1 = *piVar3;
      goto joined_r0xc04cdeba;
    }
    iStack_34 = -0xc;
    iVar1 = 0;
  }
  else {
    iVar1 = piVar2[0xc];
    iStack_34 = -0x16;
  }
  kfree(iVar1);
  kfree(piVar2);
LAB_c04cde4e:
  kernfs_put_active(iVar6);
  return iStack_34;
}
