// 功能：向 qdisc 类散列表插入类节点：按 classid 混合哈希后取掩码得到桶号，把节点的 next/pprev 链接插入桶头并递增元素计数。
// 名称：qdisc_class_hash_insert
// 地址：0xc063e6d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_class_hash_insert(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_2 ^ *param_2 >> 8;
  param_2[1] = 0;
  param_2[2] = 0;
  iVar1 = *param_1;
  uVar2 = (uVar2 ^ uVar2 >> 4) & param_1[2];
  uVar3 = *(uint *)(iVar1 + uVar2 * 4);
  param_2[1] = uVar3;
  if (uVar3 != 0) {
    *(uint **)(uVar3 + 4) = param_2 + 1;
  }
  *(uint **)(iVar1 + uVar2 * 4) = param_2 + 1;
  param_2[2] = iVar1 + uVar2 * 4;
  param_1[3] = param_1[3] + 1;
  return;
}
