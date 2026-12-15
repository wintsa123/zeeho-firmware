// 功能：将套接字插入 ehash：按五元组计算哈希并加锁，检查重复后加入桶链表并返回，同时处理已死亡套接字和告警。
// 名称：inet_ehash_insert
// 地址：0xc0659cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_ehash_insert(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  piVar5 = *(int **)(*(int *)(param_1 + 0x20) + 0x94);
  if ((*(int *)(param_1 + 0x58) != 0) && (DAT_c083481f == '\0')) {
    DAT_c083481f = '\x01';
    warn_slowpath_null("net/ipv4/inet_hashtables.c",0x194);
  }
  uVar2 = sk_ehashfn(param_1);
  *(uint *)(param_1 + 8) = uVar2;
  iVar3 = *piVar5;
  uVar6 = piVar5[2];
  if (param_2 != 0) {
    if ((*(int *)(param_1 + 8) != *(int *)(param_2 + 8)) && (DAT_c0834820 == '\0')) {
      DAT_c0834820 = '\x01';
      warn_slowpath_null("net/ipv4/inet_hashtables.c",0x19d);
    }
    piVar5 = *(int **)(param_2 + 0x58);
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    iVar4 = *(int *)(param_2 + 0x54);
    *piVar5 = iVar4;
    if (-1 < iVar4 << 0x1f) {
      *(int **)(iVar4 + 4) = piVar5;
    }
    *(undefined4 *)(param_2 + 0x58) = 0;
    if (*(int *)(param_2 + 100) == 1) {
      warn_slowpath_null("include/net/sock.h",0x272);
    }
    piVar5 = (int *)(param_2 + 100);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + -1;
  }
  uVar2 = uVar2 & uVar6;
  iVar4 = *(int *)(iVar3 + uVar2 * 4);
  *(uint *)(param_1 + 0x58) = iVar3 + uVar2 * 4;
  *(int *)(param_1 + 0x54) = iVar4;
  *(int *)(iVar3 + uVar2 * 4) = param_1 + 0x54;
  if (-1 < iVar4 << 0x1f) {
    *(int *)(iVar4 + 4) = param_1 + 0x54;
  }
  return 1;
}
