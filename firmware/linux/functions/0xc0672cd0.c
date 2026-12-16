// 功能：从 UDP 哈希表摘下套接字：先解除 reuseport 组关联，再摘除端口哈希与地址哈希节点，递减桶计数、协议 in-use 计数，并清零哈希/端口标志。
// 名称：udp_lib_unhash
// 地址：0xc0672cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_lib_unhash(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_a0 [128];

  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x20) + 0x94);
  iVar7 = *piVar4;
  iVar6 = piVar4[1];
  uVar8 = piVar4[2];
  *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar2 = *(ushort *)(param_1 + 10);
  if (*(int *)(param_1 + 0x1bc) == 0) {
    piVar4 = *(int **)(param_1 + 0x58);
  }
  else {
    reuseport_detach_sock();
    piVar4 = *(int **)(param_1 + 0x58);
  }
  if (piVar4 != (int *)0x0) {
    iVar5 = *(int *)(param_1 + 0x54);
    *piVar4 = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 4) = piVar4;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    if (*(int *)(param_1 + 100) == 1) {
      warn_slowpath_null("include/net/sock.h",0x25c);
    }
    piVar4 = (int *)(param_1 + 100);
    HintPreloadData(piVar4);
    iVar7 = iVar7 + (uVar1 & uVar8) * 8;
    do {
      ExclusiveAccess(piVar4);
      bVar3 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar3);
    *piVar4 = *piVar4 + -1;
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -1;
    *(undefined2 *)(param_1 + 0xe) = 0;
    sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),0xffffffff);
    piVar4 = *(int **)(param_1 + 0x1c);
    if (piVar4 != (int *)0x0) {
      iVar7 = *(int *)(param_1 + 0x18);
      *piVar4 = iVar7;
      if (iVar7 != 0) {
        *(int **)(iVar7 + 4) = piVar4;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    iVar6 = iVar6 + (uVar2 & uVar8) * 8;
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + -1;
  }
  __local_bh_enable_ip(0xc0672d8a,0x200);
  return;
}
