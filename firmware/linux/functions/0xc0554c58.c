// 功能：termios 变更时重建 n_tty 状态：按 ICANON/ECHO 等重新设置 ldata 标志，清空 read_flags，校正 read_head/tail 与回显列位置
// 名称：n_tty_set_termios
// 地址：0xc0554c58
// 组件：Linux
// 反编译器：Ghidra 12.2

void n_tty_set_termios(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  byte in_Q;
  uint in_cpsr;

  piVar5 = *(int **)(param_1 + 0x164);
  cVar8 = '\0';
  if ((param_2 == (int *)0x0) ||
     (uVar2 = *(uint *)(param_1 + 0x7c), ((param_2[3] ^ uVar2) & 0x10002) != 0)) {
    cVar8 = SCARRY4((int)(piVar5 + 0x410),4);
    __memzero(piVar5 + 0x411,0x200);
    iVar4 = piVar5[0x891];
    piVar5[0x892] = iVar4;
    iVar1 = *piVar5;
    if ((*(int *)(param_1 + 0x7c) << 0x1e < 0) && (cVar8 = SBORROW4(iVar4,iVar1), iVar4 != iVar1)) {
      cVar8 = SBORROW4(iVar1,1);
      _set_bit(iVar1 - 1U & 0xfff,piVar5 + 0x411);
      iVar1 = *piVar5;
      piVar5[2] = iVar1;
      *(byte *)((int)piVar5 + 0x41) = *(byte *)((int)piVar5 + 0x41) | 0x20;
    }
    else {
      piVar5[2] = iVar4;
      *(byte *)((int)piVar5 + 0x41) = *(byte *)((int)piVar5 + 0x41) & 0xdf;
    }
    piVar5[1] = iVar1;
    *(byte *)((int)piVar5 + 0x41) = *(byte *)((int)piVar5 + 0x41) & 0xfc;
    uVar2 = *(uint *)(param_1 + 0x7c);
  }
  *(byte *)((int)piVar5 + 0x41) =
       *(byte *)((int)piVar5 + 0x41) & 0xef | (byte)(((uVar2 & 3) >> 1) << 4);
  uVar2 = *(uint *)(param_1 + 0x70);
  if (((uVar2 & 0x3e0) == 0) &&
     ((uVar2 & 8) == 0 && ((*(uint *)(param_1 + 0x7c) & 0xb) == 0 && (uVar2 & 0x400) == 0))) {
    *(byte *)((int)piVar5 + 0x41) = *(byte *)((int)piVar5 + 0x41) | 4;
    uVar2 = *(uint *)(param_1 + 0x70);
    if (((((int)(uVar2 << 0x1f) < 0) || ((uVar2 & 10) == 0)) && ((uVar2 & 0x14) != 0x10)) &&
       (*(int *)(*(int *)(param_1 + 0xc) + 0x58) << 0x1d < 0)) {
      *(byte *)((int)piVar5 + 0x41) = *(byte *)((int)piVar5 + 0x41) | 8;
    }
    else {
      *(byte *)((int)piVar5 + 0x41) = *(byte *)((int)piVar5 + 0x41) & 0xf7;
    }
  }
  else {
    piVar6 = piVar5 + 6;
    __memzero(piVar6,0x20);
    uVar3 = *(uint *)(param_1 + 0x70);
    uVar2 = in_cpsr;
    if ((uVar3 & 0x180) != 0) {
      disableIRQinterrupts();
      piVar5[6] = piVar5[6] | 0x2000;
      uVar2 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      cVar8 = (in_cpsr >> 0x1c & 1) != 0;
      uVar3 = *(uint *)(param_1 + 0x70);
    }
    iVar1 = uVar3 << 0x19;
    if (iVar1 < 0) {
      iVar1 = (uint)(byte)((iVar1 == 0) << 3 | 0x10U | ((uVar3 & 0x80) != 0) << 2 | cVar8 << 1 |
                          in_Q) << 0x1b;
      disableIRQinterrupts();
      piVar5[6] = piVar5[6] | 0x400;
      in_Q = (uVar2 >> 0x1b & 1) != 0;
      cVar8 = (uVar2 >> 0x1c & 1) != 0;
    }
    cVar7 = (*(uint *)(param_1 + 0x7c) & 4) != 0;
    iVar4 = *(uint *)(param_1 + 0x7c) << 0x1e;
    cVar9 = iVar4 < 0;
    cVar10 = iVar4 == 0;
    if ((bool)cVar9) {
      _set_bit(*(undefined1 *)(param_1 + 0x83),piVar6,iVar1);
      _set_bit(*(undefined1 *)(param_1 + 0x84),piVar6);
      _set_bit(*(undefined1 *)(param_1 + 0x85),piVar6);
      disableIRQinterrupts();
      piVar5[6] = piVar5[6] | 0x400;
      _set_bit(*(undefined1 *)(param_1 + 0x8c),piVar6,
               (uint)(byte)(cVar9 << 4 | cVar10 << 3 | cVar7 << 2 | cVar8 << 1 | in_Q) << 0x1b);
      if (*(int *)(param_1 + 0x7c) << 0x10 < 0) {
        _set_bit(*(undefined1 *)(param_1 + 0x8f),piVar6);
        _set_bit(*(undefined1 *)(param_1 + 0x90),piVar6);
        _set_bit(*(undefined1 *)(param_1 + 0x91),piVar6);
        if (*(int *)(param_1 + 0x7c) << 0x1c < 0) {
          _set_bit(*(undefined1 *)(param_1 + 0x8d),piVar6);
        }
      }
    }
    if (*(int *)(param_1 + 0x70) << 0x15 < 0) {
      _set_bit(*(undefined1 *)(param_1 + 0x89),piVar6);
      _set_bit(*(undefined1 *)(param_1 + 0x8a),piVar6);
    }
    if (*(int *)(param_1 + 0x7c) << 0x1f < 0) {
      _set_bit(*(undefined1 *)(param_1 + 0x81),piVar6);
      _set_bit(*(undefined1 *)(param_1 + 0x82),piVar6);
      _set_bit(*(undefined1 *)(param_1 + 0x8b),piVar6);
    }
    disableIRQinterrupts();
    piVar5[6] = piVar5[6] & 0xfffffffe;
    *(byte *)((int)piVar5 + 0x41) = *(byte *)((int)piVar5 + 0x41) & 0xf3;
  }
  if (((((uint)(param_2 != (int *)0x0) & (*(uint *)(param_1 + 0x70) ^ 0x400) >> 10) != 0) &&
      (*param_2 << 0x15 < 0)) && (-1 < (int)((uint)*(byte *)(param_1 + 0x124) << 0x1e))) {
    start_tty(param_1);
    process_echoes(param_1);
  }
  __wake_up(param_1 + 0x144,1,1,0);
  __wake_up(param_1 + 0x14c,1,1,0);
  return;
}
