// 功能：分配并初始化 input_dev：从缓存分配结构，初始化 device、mutex、定时器，设置 inputN 名称并增加模块引用。
// 名称：input_allocate_device
// 地址：0xc05e5228
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int input_allocate_device(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
  if (iVar2 != 0) {
    *(undefined **)(iVar2 + 0x1b8) = &DAT_c082b7c4;
    *(undefined **)(iVar2 + 0x2a8) = &DAT_c082b7dc;
    device_initialize(iVar2 + 0x188);
    __mutex_init(iVar2 + 0x170,"&dev->mutex",0xc084aac0);
    init_timer_key(iVar2 + 200,0,0);
    *(int *)(iVar2 + 0x2c0) = iVar2 + 0x2c0;
    *(int *)(iVar2 + 0x2c4) = iVar2 + 0x2c0;
    *(int *)(iVar2 + 0x2c8) = iVar2 + 0x2c8;
    *(int *)(iVar2 + 0x2cc) = iVar2 + 0x2c8;
    HintPreloadData(0xc082b81c);
    do {
      ExclusiveAccess(0xc082b81c);
      bVar1 = (bool)hasExclusiveAccess(0xc082b81c);
    } while (!bVar1);
    DAT_c082b81c = DAT_c082b81c + 1;
    dev_set_name(iVar2 + 0x188,"input%lu");
    __module_get(0);
  }
  return iVar2;
}
