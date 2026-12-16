// 功能：SPINAND 域上下电：参数 0 写 f0800018=0x40000、f0800010=0x800000；参数 1 写 0x40004、0x800080；否则打印两寄存器返回 1。
// 名称：psu_system_spinand
// 地址：0xc041aea8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_system_spinand(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800018 = 0x40000;
    _DAT_f0800010 = 0x800000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800018 = 0x40004;
    _DAT_f0800010 = 0x800080;
    return 0;
  }
  printk(&DAT_c074c4e0,"psu_system_spinand",0x163,_DAT_f0800018);
  printk(&DAT_c074c504,"psu_system_spinand",0x164,_DAT_f0800010);
  return 1;
}
