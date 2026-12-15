// 功能：完成单个 GRO 聚合流：遍历 napi->gro_hash 对应桶中的待聚合 skb，匹配并标记当前 skb 已完成，从链表摘除并清理计数后调用 netif_receive_skb_internal 上送协议栈。
// 名称：napi_gro_complete
// 地址：0xc0627168
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 napi_gro_complete(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (*(short *)(param_1 + 0x28) == 1) {
    *(undefined2 *)(*(int *)(param_1 + 0xa0) + 2) = 0;
    uVar2 = netif_receive_skb_internal(param_1);
    return uVar2;
  }
  puVar3 = DAT_c0800e84;
  if ((undefined4 **)DAT_c0800e84 != &DAT_c0800e84) {
    do {
      if ((*(short *)(puVar3 + -4) == *(short *)(param_1 + 0x94)) &&
         ((code *)puVar3[-1] != (code *)0x0)) {
        iVar1 = (*(code *)puVar3[-1])(param_1,0);
        if (iVar1 == 0) {
          uVar2 = netif_receive_skb_internal(param_1);
          return uVar2;
        }
        break;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c0800e84);
    if ((undefined4 **)puVar3 != &DAT_c0800e84) goto LAB_c06271b8;
  }
  warn_slowpath_null("net/core/dev.c",0x1169);
LAB_c06271b8:
  kfree_skb(param_1);
  return 0;
}
