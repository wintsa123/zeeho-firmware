// 功能：丢弃全部节点的 slab 缓存，调用 shrink_slab 释放可回收 slab 对象。
// 名称：drop_slab
// 地址：0xc046db8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_slab(void)

{
  uint uVar1;

  do {
    uVar1 = shrink_slab_part_0(0x24000c0,0,1000);
  } while (10 < uVar1);
  return;
}
