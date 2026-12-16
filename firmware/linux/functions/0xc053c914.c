// 功能：启动或恢复遍历：若上次停止后节点已被摘除则重新挂回 walkers 链表，若当前桶表为空则读取最新桶表；无表时返回 -EAGAIN，否则返回 0。
// 名称：rhashtable_walk_start
// 地址：0xc053c914
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rhashtable_walk_start(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)*param_1;
  if (param_1[5] != 0) {
    piVar3 = (int *)param_1[4];
    iVar2 = param_1[3];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    param_1[3] = 0x100;
    param_1[4] = 0x200;
  }
  uVar1 = 0;
  if (param_1[5] == 0) {
    uVar1 = 0xfffffff5;
    param_1[5] = *puVar4;
  }
  return uVar1;
}
