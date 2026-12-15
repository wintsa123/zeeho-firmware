// 功能：unix98 pty 专用 ioctl：TIOCGPTN 返回 pty 编号，TIOCSPTLCK 设置/查询锁标志，TIOCGPKT/TIOCPKT 读写 packet 模式，其他转 tty ioctl
// 名称：pty_unix98_ioctl
// 地址：0xc055960c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pty_unix98_ioctl(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  int extraout_r3_00;
  bool bVar3;
  undefined4 uStack_10;

  uStack_10 = param_4;
  if (param_2 == 0x80045430) {
    uVar2 = __put_user_4(param_3,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1,
                         *(undefined4 *)(param_1 + 0x14),param_1);
    return uVar2;
  }
  if (0x80045430 < param_2) {
    if (param_2 == 0x80045438) {
      uVar2 = __put_user_4(param_3,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1,
                           *(byte *)(param_1 + 0x12d) & 1,param_1);
      return uVar2;
    }
    if (param_2 == 0x80045439) {
      uVar2 = __put_user_4(param_3,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1,
                           (*(uint *)(param_1 + 0x114) & 0x1ffff) >> 0x10,param_1);
      return uVar2;
    }
    return 0xfffffdfd;
  }
  if (param_2 == 0x40045431) {
    iVar1 = __get_user_4(param_3,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1);
    if (iVar1 == 0) {
      if (extraout_r2_00 == 0) {
        disableIRQinterrupts();
        *(uint *)(extraout_r3_00 + 0x114) = *(uint *)(extraout_r3_00 + 0x114) & 0xfffeffff;
        return 0;
      }
      disableIRQinterrupts();
      *(uint *)(extraout_r3_00 + 0x114) = *(uint *)(extraout_r3_00 + 0x114) | 0x10000;
      return 0;
    }
  }
  else {
    if (param_2 == 0x40045436) {
      bVar3 = 0x13 < param_3;
      if (param_3 != 0x14) {
        bVar3 = param_3 != 2;
      }
      if (bVar3 && (param_3 != 0x14 && param_3 != 3)) {
        return 0xffffffea;
      }
      if (*(int *)(param_1 + 0x138) != 0) {
        iVar1 = tty_get_pgrp();
        if (iVar1 != 0) {
          kill_pgrp(iVar1,param_3,1);
        }
        put_pid(iVar1);
      }
      return 0;
    }
    if (param_2 != 0x5420) {
      return 0xfffffdfd;
    }
    iVar1 = __get_user_4(param_3,*(int *)(((uint)&uStack_10 & 0xffffe000) + 8) + -1);
    if (iVar1 == 0) {
      disableIRQinterrupts();
      if (extraout_r2 == 0) {
        *(byte *)(extraout_r3 + 0x12d) = *(byte *)(extraout_r3 + 0x12d) & 0xfe;
      }
      else if (-1 < (int)((uint)*(byte *)(extraout_r3 + 0x12d) << 0x1f)) {
        *(undefined1 *)(*(int *)(extraout_r3 + 0x138) + 300) = 0;
        *(byte *)(extraout_r3 + 0x12d) = *(byte *)(extraout_r3 + 0x12d) | 1;
      }
      enableIRQinterrupts();
      return 0;
    }
  }
  return 0xfffffff2;
}
