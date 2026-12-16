// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6df74、dsb、isb、FUN_ram_02e6dc68、FUN_ram_02e702c6，包含循环遍历，切换中断使能或执行内存屏障。
// 名称：FUN_ram_02e6dc80
// 地址：0x2e6dc80
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6dc80(void)

{
  int iVar1;

  FUN_ram_02e6df74();
  dsb();
  cache_ctl = cache_ctl & 0xfffffffc;
  isb();
  FUN_ram_02e6dc68();
  FUN_ram_02e702c6();
  cctl(0,0,0,0);
  cctl(0,0,0,7);
  dsb();
  iVar1 = 0x2000;
  do {
    iVar1 = iVar1 + -0x20;
    cctl(iVar1,iVar1,0,0x10);
    isb();
  } while (iVar1 != 0);
  isb();
  cache_ctl = cache_ctl | 3;
  dsb();
  return;
}
