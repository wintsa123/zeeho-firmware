// 功能：复制 termios。
// 名称：copy_termios
// 地址：0xc0556f00
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_termios(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  down_read(param_1 + 0x58);
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  *param_2 = *(undefined4 *)(param_1 + 0x70);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x84);
  uVar2 = *(undefined4 *)(param_1 + 0x88);
  uVar3 = *(undefined4 *)(param_1 + 0x8c);
  param_2[4] = *(undefined4 *)(param_1 + 0x80);
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x94);
  uVar2 = *(undefined4 *)(param_1 + 0x98);
  param_2[8] = *(undefined4 *)(param_1 + 0x90);
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  up_read(param_1 + 0x58);
  return;
}
