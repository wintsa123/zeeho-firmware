// 功能：板级定制初始化入口(customize_machine)：若板级描述符 machine_desc(DAT_c07f60ac) 的 +0x58 处注册了 init_machine 回调则调用它完成板级设备初始化，返回0。
// 名称：customize_machine
// 地址：0xc07df240
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 customize_machine(void)

{
  if (*(code **)(DAT_c07f60ac + 0x58) != (code *)0x0) {
    (**(code **)(DAT_c07f60ac + 0x58))();
  }
  return 0;
}
