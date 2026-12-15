// 功能：把线路规程重新初始化为指定编号：获取新 ldisc，关闭并释放旧 ldisc，更新 tty->disc_data 与 ldisc，写 termios 行规程号并 open，失败回滚清空
// 名称：tty_ldisc_reinit
// 地址：0xc0557c80
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tty_ldisc_reinit(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 < 0x1e) {
    uVar2 = tty_ldisc_get_part_0();
    if (uVar2 < 0xfffff001) {
      if (*(int *)(param_1 + 0x30) != 0) {
        tty_ldisc_close(param_1);
        tty_ldisc_put(*(undefined4 *)(param_1 + 0x30));
      }
      *(uint *)(param_1 + 0x30) = uVar2;
      down_write();
      *(char *)(param_1 + 0x80) = (char)param_2;
      up_write(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x164) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      uVar1 = tty_ldisc_open(param_1,*(undefined4 *)(param_1 + 0x30));
      uVar2 = 0;
      if (uVar1 != 0) {
        tty_ldisc_put(*(undefined4 *)(param_1 + 0x30));
        *(undefined4 *)(param_1 + 0x30) = 0;
        return uVar1;
      }
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
