// 功能：把动作插入哈希表：以动作索引 & hmask 求桶号，在关闭 BH 下将动作的 hlist 节点（+0x18/+0x1c）头插到桶链并修正后继 pprev。
// 名称：tcf_hash_insert
// 地址：0xc0641058
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_hash_insert(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_88 [128];

  param_1 = (int *)*param_1;
  uVar3 = *(uint *)(param_2 + 0x20) & param_1[1];
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + uVar3 * 4);
  *(int *)(param_2 + 0x18) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_2 + 0x18;
  }
  *(int *)(iVar2 + uVar3 * 4) = param_2 + 0x18;
  *(uint *)(param_2 + 0x1c) = iVar2 + uVar3 * 4;
  __local_bh_enable_ip(0xc064108a,0x200);
  return;
}
