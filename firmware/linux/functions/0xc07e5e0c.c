// 功能：初始化工作集回收：按内存规模确定 refault 相关阈值并打印，建立 shadow 项 list_lru 缓存并注册 shrinker，shrinker 注册失败时销毁该 list_lru。
// 名称：workingset_init
// 地址：0xc07e5e0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int workingset_init(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0x20 - LZCOUNT(DAT_c08008e4 + -1);
  if (0x1e < uVar2) {
    DAT_c0800958 = 2 - LZCOUNT(DAT_c08008e4 + -1);
  }
  printk(&DAT_c0753c84,0x1e,uVar2,DAT_c0800958);
  iVar1 = __list_lru_init(0xc08424f4,1);
  if ((iVar1 == 0) && (iVar1 = register_shrinker(&DAT_c0818be4), iVar1 != 0)) {
    list_lru_destroy(0xc08424f4);
  }
  return iVar1;
}
