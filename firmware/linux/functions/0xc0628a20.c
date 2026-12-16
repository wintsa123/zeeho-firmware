// 功能：逐个处理 skb 链表：对每个 skb 调 validate_xmit_skb，把返回的非空 skb 继续串成发送链，直到链尾。
// 名称：validate_xmit_skb_list
// 地址：0xc0628a20
// 组件：Linux
// 反编译器：Ghidra 12.2

int validate_xmit_skb_list(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_r6;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar3 = 0;
  do {
    puVar2 = (undefined4 *)*param_1;
    *param_1 = 0;
    param_1[1] = param_1;
    iVar1 = validate_xmit_skb(param_1,param_2);
    if (iVar1 != 0) {
      if (iVar3 == 0) {
        iVar3 = iVar1;
      }
      else {
        *unaff_r6 = iVar1;
      }
      unaff_r6 = *(int **)(iVar1 + 4);
    }
    param_1 = puVar2;
  } while (puVar2 != (undefined4 *)0x0);
  return iVar3;
}
