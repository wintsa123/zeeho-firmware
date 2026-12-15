// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setgie、dsb、FUN_ram_02e6de90，切换中断使能或执行内存屏障。
// 名称：FUN_ram_02e694b2
// 地址：0x2e694b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e694b2(void)

{
  undefined4 uVar1;

  uVar1 = psw;
  setgie(0);
  dsb();
  FUN_ram_02e6de90();
  psw = uVar1;
  dsb();
  return;
}
