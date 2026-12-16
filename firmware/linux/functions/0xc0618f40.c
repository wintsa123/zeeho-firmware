// 功能：半 orphan skb：当内存紧张时，若 skb destructor 为 sock_wfree/tcp_wfree 且 sk_wmem_alloc 可增加，则减少 truesize 记账并把 destructor 换成 sock_efree；否则执行完整 skb_orphan。
// 名称：skb_orphan_partial
// 地址：0xc0618f40
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_orphan_partial(int param_1)

{
  bool bVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(param_1 + 0xac) != 2) {
    pcVar2 = *(code **)(param_1 + 0x4c);
    if (pcVar2 == tcp_wfree + 1 || pcVar2 == sock_wfree + 1) {
      iVar4 = *(int *)(param_1 + 0x10);
      piVar3 = (int *)(iVar4 + 100);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar5 = *piVar3;
        if (iVar5 == 0) goto LAB_c0618f92;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar5 + 1;
LAB_c0618f92:
      if (iVar5 != 0) {
        piVar3 = (int *)(iVar4 + 200);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 - *(int *)(param_1 + 0xac);
        *(undefined4 *)(param_1 + 0x4c) = 0xc0619fd1;
      }
    }
    else {
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        return;
      }
      if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(2,0xc0618fce);
        (*pcVar2)();
      }
    }
  }
  return;
}
