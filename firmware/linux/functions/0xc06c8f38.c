// 功能：klist 反向迭代取前一个节点：无当前节点时取链表尾节点，否则取当前节点前驱并调用 klist_dec_and_del 释放旧节点引用；跳过带删除标记(最低位)的节点，对新节点递增 kref，必要时调用节点的 release 回调释放旧节点，返回新节点或NULL。
// 名称：klist_prev
// 地址：0xc06c8f38
// 组件：Linux
// 反编译器：Ghidra 12.2

int klist_prev(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;

  iVar6 = param_1[1];
  pcVar7 = *(code **)(*param_1 + 0xc);
  disableIRQinterrupts();
  if (iVar6 == 0) {
    iVar3 = *param_1;
    piVar5 = (int *)(*(int *)(iVar3 + 4) + -4);
    bVar2 = false;
  }
  else {
    piVar5 = (int *)(*(int *)(iVar6 + 8) + -4);
    iVar3 = klist_dec_and_del(iVar6);
    if (iVar3 == 0) {
      iVar3 = *param_1;
      bVar2 = false;
      pcVar7 = (code *)0x0;
    }
    else {
      iVar3 = *param_1;
      bVar2 = false;
      if (pcVar7 != (code *)0x0) {
        bVar2 = true;
      }
    }
  }
  param_1[1] = 0;
  while( true ) {
    if (piVar5 == (int *)(iVar3 + -4)) goto LAB_c06c8f94;
    if (-1 < *piVar5 << 0x1f) break;
    piVar5 = (int *)(piVar5[2] + -4);
  }
  piVar4 = piVar5 + 3;
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + 1;
  if ((iVar3 + 1 < 2) && (DAT_c0834833 == '\0')) {
    DAT_c0834833 = '\x01';
    warn_slowpath_null("include/linux/kref.h",0x2e,1,&DAT_c0834833,param_4);
  }
  param_1[1] = (int)piVar5;
LAB_c06c8f94:
  if (bVar2) {
    (*pcVar7)(iVar6);
  }
  return param_1[1];
}
