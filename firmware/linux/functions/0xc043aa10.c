// 功能：非阻塞尝试获取信号量：关中断对信号量计数做原子递减，成功返回 0，失败恢复计数并返回 1。
// 名称：down_trylock
// 地址：0xc043aa10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint down_trylock(uint *param_1)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = *param_1 - 1;
  if (-1 < (int)uVar1) {
    *param_1 = uVar1;
  }
  return uVar1 >> 0x1f;
}
