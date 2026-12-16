// 功能：初始化 kernfs：创建 kernfs_node_cache slab 缓存并初始化 kernfs 全局结构，作为 sysfs/configfs 的底层文件系统节点存储。
// 名称：kernfs_init
// 地址：0xc07e873e
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kernfs_init(void)

{
  _DAT_c0844bf4 = kmem_cache_create("kernfs_node_cache",0x50,0,0x40000,0);
  return;
}
