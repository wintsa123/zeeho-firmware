// 功能：初始化高精度定时器时钟基：为各 CPU 的 hrtimer 时钟基设置活跃/过期链表头为自环并清零计数与状态。
// 名称：hrtimers_init
// 地址：0xc07e38fa
// 组件：Linux
// 反编译器：Ghidra 12.2

void hrtimers_init(void)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = &DAT_c0816600;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    puVar2[0x10] = &DAT_c0816600;
    puVar2[0x13] = 0;
    puVar2[0x14] = 0;
    puVar2 = puVar2 + 8;
  } while (iVar1 != 4);
  DAT_c0816608 = 0;
  DAT_c081660c = 0;
  DAT_c0816620 = 0;
  DAT_c0816616 = DAT_c0816616 & 0xf9;
  DAT_c0816618 = 0xffffffff;
  DAT_c081661c = 0x7fffffff;
  return;
}
