// 功能：按通用 sock 类型释放引用：TIME_WAIT 走 inet_twsk_free，请求套接字走 reqsk 释放，普通 sock 走 sk_free，并处理已死亡标记。
// 名称：sock_gen_put
// 地址：0xc0659980
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_gen_put(_STACK *param_1)

{
  bool bVar1;
  _STACK *p_Var2;
  int iVar3;
  _STACK *p_Var4;

  p_Var2 = param_1 + 5;
  HintPreloadData(p_Var2);
  do {
    ExclusiveAccess(p_Var2);
    iVar3 = p_Var2->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var2);
  } while (!bVar1);
  p_Var2->num = iVar3;
  if (iVar3 != 0) {
    return;
  }
  if (*(char *)((int)&param_1->comp + 2) == '\x06') {
    inet_twsk_free();
    return;
  }
  if (*(char *)((int)&param_1->comp + 2) != '\f') {
    sk_free(param_1);
    return;
  }
  if ((param_1[5].num != 0) && (DAT_c083481e == '\0')) {
    DAT_c083481e = '\x01';
    warn_slowpath_null("include/net/request_sock.h",0x6f);
  }
  (**(code **)(param_1[7].sorted + 0x1c))(param_1);
  p_Var2 = (_STACK *)param_1[4].num;
  if (p_Var2 != (_STACK *)0x0) {
    p_Var4 = p_Var2 + 5;
    HintPreloadData(p_Var4);
    do {
      ExclusiveAccess(p_Var4);
      iVar3 = p_Var4->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var4);
    } while (!bVar1);
    p_Var4->num = iVar3;
    if (iVar3 == 0) {
      sk_free(p_Var2);
    }
  }
  kfree(param_1[7].comp);
  kmem_cache_free(*(undefined4 *)(param_1[7].sorted + 8),param_1);
  return;
}
