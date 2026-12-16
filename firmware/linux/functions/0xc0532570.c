// 功能：RCU 版本的红黑树节点替换：用 rcu_assign_pointer 更新父指针
// 名称：rb_replace_node_rcu
// 地址：0xc0532570
// 组件：Linux
// 反编译器：Ghidra 12.2

void rb_replace_node_rcu(uint *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;

  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar4 = *param_1 & 0xfffffffc;
  *param_2 = *param_1;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  puVar3 = (uint *)param_1[2];
  if (puVar3 != (uint *)0x0) {
    *puVar3 = *puVar3 & 1 | (uint)param_2;
  }
  puVar3 = (uint *)param_1[1];
  if (puVar3 != (uint *)0x0) {
    *puVar3 = *puVar3 & 1 | (uint)param_2;
  }
  if (uVar4 == 0) {
    *param_3 = param_2;
    return;
  }
  if (param_1 == *(uint **)(uVar4 + 8)) {
    *(uint **)(uVar4 + 8) = param_2;
  }
  else {
    *(uint **)(uVar4 + 4) = param_2;
  }
  return;
}
