// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setgie、dsb，读写参数对象字段，切换中断使能或执行内存屏障。
// 名称：FUN_ram_02e68c0e
// 地址：0x2e68c0e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68c0e(undefined4 *param_1,undefined4 *param_2)

{
  setgie(0);
  dsb();
  *param_2 = psw;
  *param_1 = 1;
  return;
}
