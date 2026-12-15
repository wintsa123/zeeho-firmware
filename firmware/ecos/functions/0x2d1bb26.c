// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dsb，切换中断使能或执行内存屏障。
// 名称：FUN_ram_02d1bb26
// 地址：0x2d1bb26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1bb26(undefined4 param_1)

{
  psw = param_1;
  dsb();
  return;
}
