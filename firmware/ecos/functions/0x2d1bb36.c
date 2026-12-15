// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setgie、dsb，切换中断使能或执行内存屏障，返回处理结果。
// 名称：FUN_ram_02d1bb36
// 地址：0x2d1bb36
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1bb36(void)

{
  setgie(0);
  dsb();
  return psw;
}
