// 功能：分配并初始化 tag set：kmem_cache_alloc 分配结构、初始化 tag_list_lock 互斥锁、调用 blk_mq_map_queues 设置 cpu mask、为每个 hw 队列建立请求映射，失败回滚。
// 名称：blk_mq_alloc_tag_set
// 地址：0xc0520fec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blk_mq_alloc_tag_set(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = param_1[2];
  if ((((uVar3 == 0) || (uVar4 = param_1[3], uVar4 == 0)) || (uVar4 < param_1[4] + 1U)) ||
     (*(int *)param_1[1] == 0)) {
    iVar1 = -0x16;
  }
  else {
    if (0x2800 < uVar4) {
      printk(&DAT_c076098c,0x2800);
      uVar3 = param_1[2];
      param_1[3] = 0x2800;
    }
    if (1 < uVar3) {
      param_1[2] = 1;
    }
    iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    param_1[10] = iVar1;
    if (iVar1 == 0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      *param_1 = iVar1;
      if (iVar1 == 0) {
        iVar1 = -0xc;
      }
      else {
        if (*(code **)(param_1[1] + 0x24) == (code *)0x0) {
          iVar1 = blk_mq_map_queues(param_1);
        }
        else {
          iVar1 = (**(code **)(param_1[1] + 0x24))();
        }
        if (iVar1 == 0) {
          uVar4 = param_1[3];
          uVar3 = uVar4;
          do {
            if (param_1[2] == 0) {
LAB_c0521100:
              if (uVar3 != 0) {
                if (uVar4 != uVar3) {
                  printk(&DAT_c07609dc,uVar4);
                }
                __mutex_init(param_1 + 0xb,"&set->tag_list_lock",&DAT_c0847b2c);
                param_1[0xe] = (int)(param_1 + 0xe);
                param_1[0xf] = (int)(param_1 + 0xe);
                return 0;
              }
              break;
            }
            iVar1 = param_1[10];
            uVar3 = 0;
            while( true ) {
              uVar2 = blk_mq_init_rq_map(param_1,uVar3);
              *(undefined4 *)(iVar1 + uVar3 * 4) = uVar2;
              iVar1 = param_1[10];
              if (*(int *)(iVar1 + uVar3 * 4) == 0) break;
              uVar3 = uVar3 + 1;
              if ((uint)param_1[2] <= uVar3) {
                uVar3 = param_1[3];
                goto LAB_c0521100;
              }
            }
            iVar5 = uVar3 - 1;
            if (-1 < (int)(uVar3 - 1)) {
              while( true ) {
                blk_mq_free_rq_map(param_1,*(undefined4 *)(iVar1 + iVar5 * 4),iVar5);
                if (iVar5 == 0) break;
                iVar1 = param_1[10];
                iVar5 = iVar5 + -1;
              }
            }
            uVar3 = (uint)param_1[3] >> 1;
            param_1[3] = uVar3;
          } while (uVar3 != 0 && param_1[4] + 1U <= uVar3);
          printk(&DAT_c07609b0);
          iVar1 = -0xc;
        }
        kfree(*param_1);
        *param_1 = 0;
      }
      kfree(param_1[10]);
      param_1[10] = 0;
    }
  }
  return iVar1;
}
