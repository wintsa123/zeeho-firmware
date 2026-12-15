// 功能：判断在内核命令行指定了 numa 节点过滤时是否跳过该节点的空闲区统计，委托 skip_free_areas_node_part_0 处理。
// 名称：skip_free_areas_node
// 地址：0xc0467f80
// 组件：Linux
// 反编译器：Ghidra 12.2

void skip_free_areas_node(uint param_1,undefined4 param_2)

{
  if ((param_1 & 1) == 0) {
    return;
  }
  skip_free_areas_node_part_0(param_2);
  return;
}
