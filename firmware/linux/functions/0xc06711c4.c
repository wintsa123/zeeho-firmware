// 功能：从原始套接字协议哈希移除：按协议定位桶并摘除 sk 节点，递减协议 in-use 计数；sock.h 断言校验链表状态。
// 名称：raw_unhash_sk
// 地址：0xc06711c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw_unhash_sk(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x54);
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    if (*(int *)(param_1 + 100) == 1) {
      warn_slowpath_null("include/net/sock.h",0x25c);
    }
    piVar3 = (int *)(param_1 + 100);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
    sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),0xffffffff);
  }
  __local_bh_enable_ip(0xc067121c,0x200);
  return;
}
