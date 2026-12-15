// 功能：将平台配置区映射到内核地址空间并记录初始化信息。
// 名称：sp_config_init
// 地址：0xc0419ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_config_init(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = ioremap(0xffffffff,0xffffffff,&DAT_c08056c0,&DAT_c08056c4,in_r3);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  _DAT_c083640c = iVar1;
  printk("sp_config: init \n");
  return 0;
}
