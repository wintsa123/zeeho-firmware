// 功能：时钟切换父节点前的准备：保存原父 core；若 flags 位 12（CLK_OPS_PARENT_ENABLE）置位则 prepare_enable 原父和新父时钟；若该时钟 prepare_count 非 0 则 prepare_enable 新父并 clk_core_enable_lock 递增该时钟 enable 计数使其保持运行；随后在 clk_enable_lock 保护下调用 clk_reparent 更新父子链表与孤儿状态，解锁并返回原父 core。
// 名称：__clk_set_parent_before
// 地址：0xc054e38c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __clk_set_parent_before(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x34) << 0x13 < 0) {
    clk_core_prepare_enable(uVar3);
    clk_core_prepare_enable(param_2);
    iVar2 = *(int *)(param_1 + 0x40);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x40);
  }
  if (iVar2 != 0) {
    clk_core_prepare_enable(param_2);
    clk_core_enable_lock(param_1);
  }
  uVar1 = clk_enable_lock();
  clk_reparent(param_1,param_2);
  clk_enable_unlock(uVar1);
  return uVar3;
}
