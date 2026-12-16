// 功能：选择下一个待处理信号：从私有 pending 与阻塞掩码计算可取信号，优先同步信号，否则按位取最低序号。
// 名称：next_signal
// 地址：0xc04250d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int next_signal(int param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 8) & ~*param_2;
  if (uVar1 != 0) {
    if ((uVar1 & 0x400004d8) != 0) {
      uVar1 = uVar1 & 0x400004d8;
    }
    return 0x20 - LZCOUNT(-uVar1 & uVar1);
  }
  uVar1 = *(uint *)(param_1 + 0xc) & ~param_2[1];
  if (uVar1 == 0) {
    return 0;
  }
  return 0x40 - LZCOUNT(uVar1 & -uVar1);
}
