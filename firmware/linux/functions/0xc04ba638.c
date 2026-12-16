// 功能：epoll 环检测的递归过程：持 ep->mtx 把当前 ep 标记（+0x38=1）并加入全局检查链表（ep+0x3c），遍历其红黑树中每个 epitem；若被监视文件是 eventpoll 且尚未检查则递归 ep_call_nested 调本函数检测环路，若目标普通文件已加入全局链表（+0x84 链表）则跳过，返回错误或 0
// 名称：ep_loop_check_proc
// 地址：0xc04ba638
// 组件：Linux
// 反编译器：Ghidra 12.2

int ep_loop_check_proc(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_28 [2];

  iVar6 = *(int *)(param_1 + 0x78);
  mutex_lock(iVar6);
  iVar2 = DAT_c0819c00;
  *(undefined4 *)(iVar6 + 0x38) = 1;
  piVar1 = (int *)(DAT_c0819c00 + 4);
  DAT_c0819c00 = iVar6 + 0x3c;
  *piVar1 = iVar6 + 0x3c;
  *(int *)(iVar6 + 0x3c) = iVar2;
  *(int **)(iVar6 + 0x40) = &DAT_c0819c00;
  iVar2 = rb_first(iVar6 + 0x24);
  if (iVar2 != 0) {
    do {
      while( true ) {
        iVar5 = DAT_c0819c08;
        iVar3 = *(int *)(iVar2 + 0x18);
        iVar4 = iVar3 + 0x84;
        if (*(undefined **)(iVar3 + 0x14) != &DAT_c06d3924) break;
        if (*(int *)(*(int *)(iVar3 + 0x78) + 0x38) == 0) {
          auStack_28[0] = *(undefined4 *)(((uint)auStack_28 & 0xffffe000) + 0xc);
          iVar5 = ep_call_nested_constprop_0(&DAT_c0844958,0xc04ba639);
          if (iVar5 != 0) goto LAB_c04ba6c0;
        }
LAB_c04ba688:
        iVar2 = rb_next(iVar2);
        if (iVar2 == 0) goto LAB_c04ba6be;
      }
      if (iVar4 != *(int *)(iVar3 + 0x84)) goto LAB_c04ba688;
      piVar1 = (int *)(DAT_c0819c08 + 4);
      DAT_c0819c08 = iVar4;
      *piVar1 = iVar4;
      *(int *)(iVar3 + 0x84) = iVar5;
      *(int **)(iVar3 + 0x88) = &DAT_c0819c08;
      iVar2 = rb_next(iVar2);
    } while (iVar2 != 0);
  }
LAB_c04ba6be:
  iVar5 = 0;
LAB_c04ba6c0:
  mutex_unlock(iVar6);
  return iVar5;
}
