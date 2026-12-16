// 功能：排空一个 per-CPU slab 数组：free_block 释放数组内所有对象并收集待销毁 slab，随后 slabs_destroy 处理并清零计数
// 名称：do_drain
// 地址：0xc048b1b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_drain(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  puVar2 = (undefined4 *)*param_1;
  uVar1 = free_block_constprop_0(param_1,puVar2 + 4,*puVar2,&puStack_18);
  slabs_destroy(uVar1,&puStack_18);
  *puVar2 = 0;
  return;
}
