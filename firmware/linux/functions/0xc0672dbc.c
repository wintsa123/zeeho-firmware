// 功能：UDP 套接字重哈希：根据新的端口哈希值切换 ehash 桶，必要时解除 reuseport 关联，从旧地址桶摘除并插入新桶，同步桶计数。
// 名称：udp_lib_rehash
// 地址：0xc0672dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_lib_rehash(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_98 [128];

  if (*(int *)(param_1 + 0x58) == 0) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + 10);
  iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x94);
  iVar7 = *(int *)(iVar3 + 4);
  uVar5 = *(uint *)(iVar3 + 8);
  *(short *)(param_1 + 10) = (short)param_2;
  param_2 = uVar5 & param_2;
  iVar3 = iVar7 + (uVar1 & uVar5) * 8;
  iVar6 = iVar7 + param_2 * 8;
  if ((iVar6 == iVar3) && (*(int *)(param_1 + 0x1bc) == 0)) {
    return;
  }
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 0x1bc) != 0) {
    reuseport_detach_sock(param_1);
  }
  if (iVar6 != iVar3) {
    piVar4 = *(int **)(param_1 + 0x1c);
    if (piVar4 != (int *)0x0) {
      iVar2 = *(int *)(param_1 + 0x18);
      *piVar4 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = piVar4;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    iVar3 = *(int *)(iVar7 + param_2 * 8);
    *(int *)(param_1 + 0x18) = iVar3;
    *(int *)(param_1 + 0x1c) = iVar6;
    *(int *)(iVar7 + param_2 * 8) = param_1 + 0x18;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = param_1 + 0x18;
    }
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  __local_bh_enable_ip(0xc0672e32,0x200);
  return;
}
