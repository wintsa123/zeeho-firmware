// 功能：同步 pty 两端 termios：根据输入/输出两侧 termios 差异（如 ICANON、packet 模式）设置 pty 标志位，并调用 tty_set_termios 应用
// 名称：pty_set_termios
// 地址：0xc0559134
// 组件：Linux
// 反编译器：Ghidra 12.2

void pty_set_termios(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;

  if ((*(int *)(param_1 + 0x138) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x138) + 0x12d) << 0x1f))) goto LAB_c05591a6;
  uVar3 = (param_2[3] | *(uint *)(param_1 + 0x7c)) & 0x10000;
  if ((*param_2 << 0x15 < 0) && ((param_2[6] & 0xffff00U) == 0x131100)) {
    if (*(int *)(param_1 + 0x70) << 0x15 < 0) {
      bVar1 = true;
LAB_c05591c0:
      bVar2 = (*(uint *)(param_1 + 0x88) & 0xffff00) == 0x131100;
      bVar4 = bVar2 ^ bVar1;
      goto LAB_c05591e0;
    }
    disableIRQinterrupts();
    bVar4 = *(byte *)(param_1 + 300) & 0xcf;
LAB_c055917c:
    *(byte *)(param_1 + 300) = bVar4 | 0x10;
  }
  else {
    if ((*(uint *)(param_1 + 0x70) & 0x400) != 0) {
      bVar1 = false;
      goto LAB_c05591c0;
    }
    bVar1 = false;
    bVar2 = false;
    bVar4 = 0;
LAB_c05591e0:
    if (uVar3 != 0) {
      bVar4 = 1;
    }
    if (bVar4 == 0) goto LAB_c05591a6;
    disableIRQinterrupts();
    if (bVar2 != bVar1) {
      bVar4 = *(byte *)(param_1 + 300) & 0xcf;
      if (bVar2 == false) goto LAB_c055917c;
      *(byte *)(param_1 + 300) = bVar4 | 0x20;
    }
  }
  if (uVar3 != 0) {
    *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) | 0x40;
  }
  enableIRQinterrupts();
  __wake_up(*(int *)(param_1 + 0x138) + 0x14c,1,1,0);
LAB_c05591a6:
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffecf | 0xb0;
  return;
}
