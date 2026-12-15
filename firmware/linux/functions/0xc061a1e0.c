// 功能：克隆监听 socket 为已连接子 socket：分配 prot 内存，复制 sock 前段字段与协议私有区，初始化锁/队列/引用计数，复制过滤器和 xfrm 策略返回。
// 名称：sk_clone_lock
// 地址：0xc061a1e0
// 组件：Linux
// 反编译器：Ghidra 12.2

_STACK * sk_clone_lock(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  _STACK *__dest;
  int iVar4;
  uint uVar5;
  int *piVar6;
  _func_290 *p_Var7;
  uint *puVar8;

  __dest = (_STACK *)sk_prot_alloc_constprop_0(*(undefined4 *)((int)param_1 + 0x20));
  if (__dest != (_STACK *)0x0) {
    mmiocpy(__dest,param_1,0x54);
    mmiocpy(&__dest[5].data,(void *)((int)param_1 + 0x68),
            *(int *)(*(int *)((int)param_1 + 0x20) + 0x80) - 0x68);
    p_Var7 = *(_func_290 **)((int)param_1 + 0x20);
    __dest[4].sorted = 0;
    __dest[5].num_alloc = 0;
    __dest[0xe].comp = p_Var7;
    __init_waitqueue_head(&__dest[5].comp,"&sk->sk_lock.wq",0xc084bde8,p_Var7,param_4);
    __dest[6].comp = (_func_290 *)0x0;
    __dest[10].num = 1;
    __dest[6].data = (char **)&__dest[6].data;
    __dest[10].data = (char **)0x0;
    __dest[6].sorted = (int)&__dest[6].data;
    __dest[10].num_alloc = (int)&__dest[10].num_alloc;
    __dest[10].comp = (_func_290 *)&__dest[10].num_alloc;
    __dest[7].sorted = 0;
    __dest[7].data = (char **)0x0;
    __dest[7].num = 0;
    __dest[6].num_alloc = 0;
    __dest[0xb].num = 0;
    __dest[9].comp = (_func_290 *)0x0;
    __dest[0xb].sorted = 0;
    __dest[7].num_alloc = 0;
    __dest[0x14].data = (char **)0x0;
    __dest[8].sorted = 0;
    p_Var7 = __dest[8].comp;
    bVar1 = *(byte *)((int)param_1 + 0xe0);
    bVar2 = *(byte *)&__dest[0xb].data;
    uVar5 = __dest[4].num;
    __dest[0xe].num_alloc = 0;
    __dest[0xe].data = (char **)&__dest[0xe].data;
    *(byte *)&__dest[0xb].data = bVar2 & 0xf | bVar1 & 0x70;
    __dest[0xe].sorted = (int)&__dest[0xe].data;
    __dest[4].num = uVar5 & 0xfffffffd;
    if ((p_Var7 == (_func_290 *)0x0) || (iVar4 = sk_filter_charge(__dest), iVar4 != 0)) {
      __dest[9].data = (char **)0x0;
      __dest[9].sorted = 0;
      if (((*(int *)((int)param_1 + 0xb8) == 0) && (*(int *)((int)param_1 + 0xbc) == 0)) ||
         (iVar4 = __xfrm_sk_clone_policy(__dest,param_1), iVar4 == 0)) {
        piVar6 = &__dest[3].num_alloc;
        HintPreloadData(piVar6);
        __dest[0x16].data = (char **)0x0;
        __dest[0xf].num = 0;
        __dest[0xf].data = (char **)0x0;
        __dest[0xf].comp = (_func_290 *)0x0;
        __dest[4].comp = (_func_290 *)0x0;
        do {
          ExclusiveAccess(piVar6);
          bVar3 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar3);
        *piVar6 = 0;
        __dest[3].comp = (_func_290 *)0x0;
        iVar4 = __dest[1].num_alloc;
        __dest[0x13].sorted = 0;
        __dest[9].num = 0;
        __dest[5].num = 2;
        __dest[4].num_alloc = -1;
        puVar8 = *(uint **)(iVar4 + 0x60);
        if (puVar8 != (uint *)0x0) {
          uVar5 = *puVar8;
          *puVar8 = uVar5 + 1;
          puVar8[1] = puVar8[1] + (uint)(0xfffffffe < uVar5);
        }
        if (*(ushort *)((int)param_1 + 0x10) < 2) {
          return __dest;
        }
        if ((__dest[4].num & 0x10080U) == 0) {
          return __dest;
        }
        net_enable_timestamp();
        return __dest;
      }
    }
    else {
      __dest[8].comp = (_func_290 *)0x0;
    }
    __dest[0x16].num = 0;
    sk_free(__dest);
  }
  return (_STACK *)0x0;
}
