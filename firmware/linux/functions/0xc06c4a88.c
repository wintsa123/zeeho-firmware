// 功能：把 PF_KEY 消息投递给单个接收套接字：按需 skb_clone，检查接收队列内存(sk_rmem_alloc)是否超过 sk_rcvbuf，超限则丢弃并释放 skb；成功时设置 skb 归属套接字与 destructor，用 __skb_queue_tail 入队并累加 sk_rmem_alloc/sk_backlog，最后递减引用。
// 名称：pfkey_broadcast_one
// 地址：0xc06c4a88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_broadcast_one(int param_1,int *param_2,undefined4 param_3,_STACK *param_4)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  _func_290 **pp_Var4;
  _STACK *p_Var5;
  int iVar6;
  undefined4 uVar7;

  p_Var5 = param_4 + 5;
  HintPreloadData(p_Var5);
  do {
    ExclusiveAccess(p_Var5);
    bVar2 = (bool)hasExclusiveAccess(p_Var5);
  } while (!bVar2);
  p_Var5->num = p_Var5->num + 1;
  iVar6 = *param_2;
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0xb0) == 1) {
      piVar3 = (int *)(param_1 + 0xb0);
      *param_2 = param_1;
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar2 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar2);
      *piVar3 = *piVar3 + 1;
      iVar6 = *param_2;
    }
    else {
      iVar6 = skb_clone(param_1,param_3,param_3,param_1,param_4);
      *param_2 = iVar6;
    }
    if (iVar6 != 0) goto LAB_c06c4aae;
  }
  else {
LAB_c06c4aae:
    if ((int)param_4[6].comp <= param_4[8].num_alloc) {
      if (*(code **)(iVar6 + 0x4c) == (code *)0x0) {
        if (*(int *)(iVar6 + 0x10) != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc06c4b76);
          (*pcVar1)();
        }
      }
      else {
        (**(code **)(iVar6 + 0x4c))(iVar6);
      }
      pp_Var4 = &param_4[6].comp;
      *(_STACK **)(iVar6 + 0x10) = param_4;
      HintPreloadData(pp_Var4);
      *(undefined4 *)(iVar6 + 0x4c) = 0xc061830d;
      do {
        ExclusiveAccess(pp_Var4);
        bVar2 = (bool)hasExclusiveAccess(pp_Var4);
      } while (!bVar2);
      *pp_Var4 = *pp_Var4 + *(int *)(iVar6 + 0xac);
      if (*(int *)(param_4[1].num_alloc + 0x5c) != 0) {
        param_4[7].num_alloc = param_4[7].num_alloc - *(int *)(iVar6 + 0xac);
      }
      skb_queue_tail(&param_4[6].data,*param_2);
      (*(code *)param_4[0x15].data)(param_4);
      uVar7 = 0;
      *param_2 = 0;
      goto LAB_c06c4b18;
    }
  }
  uVar7 = 0xffffff97;
LAB_c06c4b18:
  HintPreloadData(p_Var5);
  do {
    ExclusiveAccess(p_Var5);
    iVar6 = p_Var5->num + -1;
    bVar2 = (bool)hasExclusiveAccess(p_Var5);
  } while (!bVar2);
  p_Var5->num = iVar6;
  if (iVar6 == 0) {
    sk_free(param_4);
    return uVar7;
  }
  return uVar7;
}
