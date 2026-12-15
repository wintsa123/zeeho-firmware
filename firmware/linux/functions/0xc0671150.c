// 功能：把原始套接字加入协议哈希：按 sk_protocol 定位 raw_v4_hashinfo 桶，把 sk 节点插入桶链表并递增引用，更新协议 in-use 计数。
// 名称：raw_hash_sk
// 地址：0xc0671150
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_hash_sk(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_90 [128];

  uVar2 = (uint)*(byte *)(param_1 + 0xe);
  iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x94);
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar4 = (int *)(param_1 + 100);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  iVar5 = *(int *)(iVar3 + uVar2 * 4);
  *(int *)(param_1 + 0x54) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = param_1 + 0x54;
  }
  *(int *)(iVar3 + uVar2 * 4) = param_1 + 0x54;
  *(uint *)(param_1 + 0x58) = iVar3 + uVar2 * 4;
  sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),1);
  __local_bh_enable_ip(0xc067119a,0x200);
  return 0;
}
