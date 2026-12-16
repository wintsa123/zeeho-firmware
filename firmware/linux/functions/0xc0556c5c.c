// 功能：切换 tty 软载波（CLOCAL，termios+0x78 的 0x800 位）：持 termios 写锁修改 c_cflag 并调用驱动 set_termios 回调，验证驱动接受该设置否则返回 -EINVAL
// 名称：tty_change_softcar
// 地址：0xc0556c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_change_softcar(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_2 == 0) {
    down_write(param_1 + 0x58);
    uStack_4c = *(undefined4 *)(param_1 + 0x70);
    uStack_48 = *(undefined4 *)(param_1 + 0x74);
    uStack_44 = *(undefined4 *)(param_1 + 0x78);
    uStack_40 = *(undefined4 *)(param_1 + 0x7c);
    uStack_3c = *(undefined4 *)(param_1 + 0x80);
    uStack_38 = *(undefined4 *)(param_1 + 0x84);
    uStack_34 = *(undefined4 *)(param_1 + 0x88);
    uStack_30 = *(undefined4 *)(param_1 + 0x8c);
    uStack_2c = *(undefined4 *)(param_1 + 0x90);
    uStack_28 = *(undefined4 *)(param_1 + 0x94);
    uStack_24 = *(undefined4 *)(param_1 + 0x98);
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffff7ff;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x38);
    uVar4 = 0;
    if (pcVar1 == (code *)0x0) {
      up_write(param_1 + 0x58);
      return 0;
    }
  }
  else {
    uVar4 = 0x800;
    down_write(param_1 + 0x58);
    uStack_4c = *(undefined4 *)(param_1 + 0x70);
    uStack_48 = *(undefined4 *)(param_1 + 0x74);
    uStack_44 = *(undefined4 *)(param_1 + 0x78);
    uStack_40 = *(undefined4 *)(param_1 + 0x7c);
    uVar3 = *(uint *)(param_1 + 0x78) | 0x800;
    uStack_3c = *(undefined4 *)(param_1 + 0x80);
    uStack_38 = *(undefined4 *)(param_1 + 0x84);
    uStack_34 = *(undefined4 *)(param_1 + 0x88);
    uStack_30 = *(undefined4 *)(param_1 + 0x8c);
    uStack_2c = *(undefined4 *)(param_1 + 0x90);
    uStack_28 = *(undefined4 *)(param_1 + 0x94);
    uStack_24 = *(undefined4 *)(param_1 + 0x98);
    *(uint *)(param_1 + 0x78) = uVar3;
    pcVar1 = *(code **)(*(int *)(param_1 + 0x10) + 0x38);
    if (pcVar1 == (code *)0x0) goto LAB_c0556ca8;
  }
  (*pcVar1)(param_1,&uStack_4c);
  uVar3 = *(uint *)(param_1 + 0x78);
LAB_c0556ca8:
  if ((uVar3 & 0x800) == uVar4) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  up_write(param_1 + 0x58);
  return uVar2;
}
