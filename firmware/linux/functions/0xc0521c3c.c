// 功能：初始化已分配的 request_queue 的 mq 部分：设置 tag_set 共享、初始化 percpu 引用、sysfs、hctx 数组和软队列映射，并注册 make_request/softirq_done 钩子与超时。
// 名称：blk_mq_init_allocated_queue
// 地址：0xc0521c3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blk_mq_init_allocated_queue
              (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;

  uVar2 = param_1[1];
  *(undefined4 *)(param_2 + 0x6c) = uVar2;
  iVar1 = __alloc_percpu(0x4c,4,param_3,uVar2,param_4);
  *(int *)(param_2 + 0x74) = iVar1;
  if (iVar1 == 0) goto LAB_c0521e4e;
  blk_mq_sysfs_init(param_2);
  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(int *)(param_2 + 0x7c) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(param_2 + 0x70) = *param_1;
    blk_mq_realloc_hw_ctxs(param_1,param_2);
    if (*(int *)(param_2 + 0x80) != 0) {
      *(undefined4 *)(param_2 + 0x2c0) = 0xffffffe0;
      *(undefined4 *)(param_2 + 0x2cc) = 0xc0520bb9;
      *(int *)(param_2 + 0x2c4) = param_2 + 0x2c4;
      *(int *)(param_2 + 0x2c8) = param_2 + 0x2c4;
      iVar1 = param_1[7];
      if (iVar1 == 0) {
        iVar1 = 3000;
      }
      blk_queue_rq_timeout(param_2,iVar1);
      uVar3 = *(uint *)(param_2 + 0x204);
      *(undefined4 *)(param_2 + 0x78) = 1;
      *(uint *)(param_2 + 0x204) = uVar3 | 0x402a00;
      iVar1 = param_1[8];
      *(undefined4 *)(param_2 + 0x348) = 0x7fffffff;
      bVar5 = -1 < iVar1 << 0x1d;
      *(int *)(param_2 + 0x360) = param_2 + 0x360;
      if (bVar5) {
        uVar3 = uVar3 | 0x600000;
      }
      *(int *)(param_2 + 0x364) = param_2 + 0x360;
      if (bVar5) {
        *(uint *)(param_2 + 0x204) = uVar3 | 0x2a00;
      }
      *(undefined4 *)(param_2 + 0x368) = 0xc05225c1;
      *(undefined4 *)(param_2 + 0x35c) = 0xffffffe0;
      iVar1 = init_timer_key(param_2 + 0x36c,0x200000,0);
      uVar3 = *(uint *)(param_2 + 0x80);
      *(undefined4 *)(param_2 + 0x378) = 0xc042c781;
      *(int *)(param_2 + 0x37c) = param_2 + 0x35c;
      if (uVar3 < 2) {
        uVar2 = 0xc05220c1;
      }
      else {
        uVar2 = 0xc052238d;
      }
      *(int *)(param_2 + 0x354) = param_2 + 0x354;
      if (1 < uVar3) {
        iVar1 = param_2;
      }
      *(int *)(param_2 + 0x358) = param_2 + 0x354;
      if (uVar3 < 2) {
        iVar1 = param_2;
      }
      blk_queue_make_request(iVar1,uVar2);
      *(undefined4 *)(param_2 + 0x268) = param_1[3];
      if (*(int *)(param_1[1] + 0xc) != 0) {
        blk_queue_softirq_done(param_2);
      }
      iVar1 = *(int *)(param_2 + 0x74);
      uVar3 = param_1[2];
      *(int *)iVar1 = iVar1;
      *(int *)(iVar1 + 4) = iVar1;
      *(int *)(iVar1 + 0x24) = param_2;
      *(undefined4 *)(iVar1 + 8) = 0;
      iVar1 = *(int *)(*(int *)(param_2 + 0x7c) + **(int **)(param_2 + 0x70) * 4);
      if ((1 < uVar3) && (*(int *)(iVar1 + 0x7c) == -1)) {
        *(undefined4 *)(iVar1 + 0x7c) = 0;
      }
      mutex_lock(&DAT_c081c748);
      *(undefined4 **)(param_2 + 0x3ec) = &DAT_c081c754;
      *(int **)(param_2 + 0x3f0) = DAT_c081c758;
      iVar1 = param_2 + 0x3ec;
      *DAT_c081c758 = param_2 + 0x3ec;
      DAT_c081c758 = (int *)iVar1;
      *(undefined4 **)(param_2 + 0x3f4) = param_1;
      mutex_lock(param_1 + 0xb);
      if (param_1 + 0xe == (undefined4 *)param_1[0xe]) {
LAB_c0521e3a:
        if (-1 < (int)(param_1[8] << 0x1e)) goto LAB_c0521dfa;
      }
      else if (-1 < (int)(param_1[8] << 0x1e)) {
        param_1[8] = param_1[8] | 2;
        blk_mq_update_tag_set_depth(param_1,1);
        goto LAB_c0521e3a;
      }
      if (*(int *)(param_2 + 0x80) != 0) {
        uVar3 = 0;
        do {
          iVar1 = *(int *)(*(int *)(param_2 + 0x7c) + uVar3 * 4);
          uVar3 = uVar3 + 1;
          *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) | 2;
        } while (uVar3 < *(uint *)(param_2 + 0x80));
      }
LAB_c0521dfa:
      piVar4 = (int *)param_1[0xf];
      param_1[0xf] = param_2 + 0x3f8;
      *(undefined4 **)(param_2 + 0x3f8) = param_1 + 0xe;
      *(int **)(param_2 + 0x3fc) = piVar4;
      *piVar4 = param_2 + 0x3f8;
      mutex_unlock(param_1 + 0xb);
      blk_mq_map_swqueue(param_2,&DAT_c080082c);
      mutex_unlock(&DAT_c081c748);
      return param_2;
    }
    kfree(*(undefined4 *)(param_2 + 0x7c));
  }
  free_percpu(*(undefined4 *)(param_2 + 0x74));
LAB_c0521e4e:
  *(undefined4 *)(param_2 + 0x6c) = 0;
  return -0xc;
}
