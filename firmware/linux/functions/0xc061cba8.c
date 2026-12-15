// 功能：克隆 skb 并为克隆体持有 socket 引用，设置发送完成析构回调，用于网络发送完成后的归属记录。
// 名称：skb_clone_sk
// 地址：0xc061cba8
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_clone_sk(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  _STACK *p_Var4;
  _STACK *p_Var5;

  p_Var4 = *(_STACK **)(param_1 + 0x10);
  if (p_Var4 != (_STACK *)0x0) {
    p_Var5 = p_Var4 + 5;
    HintPreloadData(p_Var5);
    do {
      ExclusiveAccess(p_Var5);
      iVar2 = p_Var5->num;
      if (iVar2 == 0) goto LAB_c061cbd2;
      bVar1 = (bool)hasExclusiveAccess(p_Var5);
    } while (!bVar1);
    p_Var5->num = iVar2 + 1;
LAB_c061cbd2:
    if (iVar2 != 0) {
      iVar2 = skb_clone(param_1,0x2080020,1,0,param_4);
      if (iVar2 == 0) {
        HintPreloadData(p_Var5);
        do {
          ExclusiveAccess(p_Var5);
          iVar3 = p_Var5->num + -1;
          bVar1 = (bool)hasExclusiveAccess(p_Var5);
        } while (!bVar1);
        p_Var5->num = iVar3;
        if (iVar3 != 0) {
          return 0;
        }
        sk_free(p_Var4);
      }
      else {
        *(_STACK **)(iVar2 + 0x10) = p_Var4;
        *(undefined4 *)(iVar2 + 0x4c) = 0xc0619fd1;
      }
      return iVar2;
    }
  }
  return 0;
}
