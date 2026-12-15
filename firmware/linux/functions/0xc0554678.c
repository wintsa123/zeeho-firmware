// 功能：n_tty 线路规程的 poll：把等待队列加入 poll_table，并根据 read_cnt、canon 模式、packet 模式、hung up 等状态返回 EPOLL 事件掩码
// 名称：n_tty_poll
// 地址：0xc0554678
// 组件：Linux
// 反编译器：Ghidra 12.2

uint n_tty_poll(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;

  if (param_3 != (undefined4 *)0x0) {
    pcVar4 = (code *)*param_3;
    if (param_1 != -0x14c && pcVar4 != (code *)0x0) {
      (*pcVar4)(param_2);
      pcVar4 = (code *)*param_3;
      if (param_1 != -0x144 && pcVar4 != (code *)0x0) goto LAB_c055476a;
    }
    else if (param_1 != -0x144 && pcVar4 != (code *)0x0) {
LAB_c055476a:
      (*pcVar4)(param_2,param_1 + 0x144,param_3,1,param_4);
    }
  }
  iVar2 = *(int *)(param_1 + 0x164);
  if (*(char *)(param_1 + 0x86) == '\0') {
    uVar3 = (uint)*(byte *)(param_1 + 0x87);
    if (uVar3 == 0) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  if (((int)((uint)*(byte *)(iVar2 + 0x41) << 0x1b) < 0) && (-1 < *(int *)(param_1 + 0x7c) << 0xf))
  {
    if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 0x2244)) {
LAB_c0554730:
      tty_buffer_flush_work(*(undefined4 *)(param_1 + 400));
      iVar2 = *(int *)(param_1 + 0x164);
      if (*(char *)(param_1 + 0x86) == '\0') {
        uVar3 = (uint)*(byte *)(param_1 + 0x87);
        bVar1 = *(byte *)(iVar2 + 0x41);
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        bVar1 = *(byte *)(iVar2 + 0x41);
        uVar3 = 1;
      }
      if (((int)((uint)bVar1 << 0x1b) < 0) && (-1 < *(int *)(param_1 + 0x7c) << 0xf)) {
        if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 0x2244)) {
          uVar3 = 0;
          goto LAB_c05546dc;
        }
      }
      else if ((uint)(*(int *)(iVar2 + 4) - *(int *)(iVar2 + 0x2244)) < uVar3) {
        uVar3 = 0;
        goto LAB_c05546dc;
      }
    }
  }
  else if ((uint)(*(int *)(iVar2 + 4) - *(int *)(iVar2 + 0x2244)) < uVar3) goto LAB_c0554730;
  uVar3 = 0x41;
LAB_c05546dc:
  if (((int)((uint)*(byte *)(param_1 + 0x12d) << 0x1f) < 0) &&
     (*(char *)(*(int *)(param_1 + 0x138) + 300) != '\0')) {
    uVar3 = 0x43;
  }
  if (*(int *)(param_1 + 0x114) << 0x1d < 0) {
    uVar3 = uVar3 | 0x10;
  }
  iVar2 = tty_hung_up_p(param_2);
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x10;
  }
  if ((((*(int *)(*(int *)(param_1 + 0x10) + 0x1c) != 0) && (*(int *)(param_1 + 0x34) == 1)) &&
      (iVar2 = tty_chars_in_buffer(param_1), iVar2 < 0x100)) &&
     (iVar2 = tty_write_room(param_1), 0 < iVar2)) {
    uVar3 = uVar3 | 0x104;
  }
  return uVar3;
}
