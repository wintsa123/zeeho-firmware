// 功能：MIPIDSI 显示控制：参数 0/1 写 f0800018=0x8000000/0x8000800，其他参数打印并返回 1。
// 名称：psu_display_mipidsi
// 地址：0xc041c228
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_mipidsi(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800018 = 0x8000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800018 = 0x8000800;
    return 0;
  }
  printk(&DAT_c074c8a0,"psu_display_mipidsi",0x32a,_DAT_f0800018,param_4);
  return 1;
}
