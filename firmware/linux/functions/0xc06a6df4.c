// 功能：FIB6 遍历回调用 rt6_fill_node 将一条路由写入 netlink 响应，缓冲不足时标记继续。
// 名称：rt6_dump_route
// 地址：0xc06a6df4
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt6_dump_route(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;

  piVar1 = (int *)((int *)param_2[1])[1];
  if (*piVar1 - 0x10U < 0xc) {
    uVar2 = 0;
  }
  else {
    uVar2 = (piVar1[6] & 0xfffU) >> 0xb;
  }
  rt6_fill_node_constprop_0
            (param_2[2],*param_2,param_1,0,0,0x18,*(undefined4 *)(*(int *)param_2[1] + 0x24),
             piVar1[2],uVar2,2);
  return;
}
