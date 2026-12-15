// 功能：丢弃指定节点的 slab 缓存：以高扫描优先级调用 shrink_slab。
// 名称：drop_slab_node
// 地址：0xc046db6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_slab_node(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  do {
    uVar1 = shrink_slab_part_0(0x24000c0,param_1,1000,1000,param_4);
  } while (10 < uVar1);
  return;
}
