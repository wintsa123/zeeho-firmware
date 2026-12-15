// 功能：设置 skb 的写所有者：若已有 destructor 先调用并清除，绑定 sk 并安装 sock_wfree/tcp_wfree，增加 wmem 记账或关联 socket 的 sk_wmem_alloc。
// 名称：skb_set_owner_w
// 地址：0xc0618394
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_set_owner_w(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;

  if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
    if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06183f8);
      (*pcVar1)();
    }
  }
  else {
    (**(code **)(param_1 + 0x4c))();
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  *(int *)(param_1 + 0x10) = param_2;
  if ((1 << *(sbyte *)(param_2 + 0x12) & 0xffffefbfU) == 0) {
    piVar3 = (int *)(param_2 + 100);
    *(undefined4 *)(param_1 + 0x4c) = 0xc0659a2d;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0xc061a359;
  if (*(int *)(param_2 + 0x9c) != 0) {
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) | 8;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x9c);
  }
  piVar3 = (int *)(param_2 + 200);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar2 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar2);
  *piVar3 = *piVar3 + *(int *)(param_1 + 0xac);
  return;
}
