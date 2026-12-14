// 功能：根据平台启动信息向 memblock 添加物理内存区间。
// 名称：sp_fixup
// 地址：0xc07e1ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_fixup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  memblock_add(0,0x10000000,param_3,&DAT_c0803a80,param_4);
  _DAT_c0836298 = 1;
  return;
}
