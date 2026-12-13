// 功能：初始化 machine_late。
// 名称：init_machine_late
// 地址：0xc07df256
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_machine_late(void)

{
  if (*(code **)(DAT_c07f60ac + 0x5c) != (code *)0x0) {
    (**(code **)(DAT_c07f60ac + 0x5c))();
  }
  if (_DAT_c0836140 == 0) {
    _DAT_c0836140 = kasprintf(0x24000c0,"%08x%08x",_DAT_c0836148,_DAT_c0836144);
  }
  return 0;
}
