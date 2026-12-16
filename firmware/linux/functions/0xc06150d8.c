// 功能：NCM function 实例初始化：打印初始化日志，从 kmem_cache 分配私有结构并保存到 function_instance+4。
// 名称：ncm_function_init
// 地址：0xc06150d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ncm_function_init(int param_1)

{
  undefined4 uVar1;

  printk("%s %d \n","ncm_function_init",0x2c);
  uVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
