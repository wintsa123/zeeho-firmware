// 功能：格式化 /proc/net/tcp 输出：首项打印表头，之后区分 TIME_WAIT 与普通套接字，输出本地/远端地址端口、状态、收发队列、定时器、uid、inode 与指针。
// 名称：tcp4_seq_show
// 地址：0xc066c15c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp4_seq_show(int param_1,undefined4 *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  ushort uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uStack_40;

  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + 0x95;
  if (param_2 == (undefined4 *)0x1) {
    seq_puts(param_1,
             "  sl  local_address rem_address   st tx_queue rx_queue tr tm->when retrnsmt   uid  timeout inode"
            );
  }
  else {
    iVar13 = *(int *)(param_1 + 0x48);
    if (*(char *)((int)param_2 + 0x12) == '\x06') {
      uVar20 = *(undefined4 *)(iVar13 + 0x18);
      uVar9 = *param_2;
      uVar19 = param_2[1];
      uVar2 = *(ushort *)(param_2 + 3);
      uVar6 = *(ushort *)((int)param_2 + 0x76);
      uVar3 = *(undefined1 *)(param_2 + 0x1d);
      uVar15 = jiffies_to_clock_t(param_2[0x21] + 30000 & ~((int)(param_2[0x21] + 30000) >> 0x1f));
      seq_printf(param_1,"%4d: %08X:%04X %08X:%04X %02X %08X:%08X %02X:%08lX %08X %5d %8d %d %d %pK"
                 ,uVar20,uVar19,uVar6 << 8 | uVar6 >> 8,uVar9,uVar2 << 8 | uVar2 >> 8,uVar3,0,0,3,
                 uVar15,0,0,0,0,param_2[0x19],param_2);
    }
    else if (*(char *)((int)param_2 + 0x12) == '\f') {
      uVar9 = *(undefined4 *)(iVar13 + 0x18);
      uVar19 = param_2[1];
      uVar7 = *(undefined2 *)((int)param_2 + 0xe);
      uVar20 = *param_2;
      uVar2 = *(ushort *)(param_2 + 3);
      uVar15 = jiffies_to_clock_t(param_2[0x21] + 30000 & ~((int)(param_2[0x21] + 30000) >> 0x1f));
      bVar5 = *(byte *)((int)param_2 + 0x77);
      iVar13 = sock_i_uid(param_2[0x14]);
      if (iVar13 == -1) {
        iVar13 = 0xfffe;
      }
      seq_printf(param_1,"%4d: %08X:%04X %08X:%04X %02X %08X:%08X %02X:%08lX %08X %5u %8d %u %d %pK"
                 ,uVar9,uVar19,uVar7,uVar20,uVar2 << 8 | uVar2 >> 8,3,0,0,1,uVar15,bVar5 >> 1,iVar13
                 ,0,0,0,param_2);
    }
    else {
      uVar6 = *(ushort *)(param_2 + 0x75);
      uVar8 = (uint)*(byte *)((int)param_2 + 0x2d6);
      uVar2 = *(ushort *)(param_2 + 3);
      uVar19 = *(undefined4 *)(iVar13 + 0x18);
      uVar15 = *param_2;
      uVar18 = uVar8;
      if (uVar8 != 1) {
        uVar18 = uVar8 - 4;
      }
      uVar20 = param_2[1];
      if (uVar18 != 0 && (uVar8 != 1 && uVar8 - 4 != 1)) {
        if (uVar8 == 3) {
          iVar13 = param_2[0xa3];
          uStack_40 = 4;
        }
        else if (param_2[0x56] == 0) {
          iVar13 = -30000;
          uStack_40 = 0;
        }
        else {
          iVar13 = param_2[0x57];
          uStack_40 = 2;
        }
      }
      else {
        iVar13 = param_2[0xa3];
        uStack_40 = 1;
      }
      cVar1 = *(char *)((int)param_2 + 0x12);
      if (cVar1 != '\n') {
        uVar18 = param_2[0xde] - param_2[0xdf];
      }
      else {
        uVar18 = param_2[0x4d];
      }
      iVar16 = param_2[0x12f];
      iVar14 = param_2[0xe6];
      if (cVar1 != '\n') {
        uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
      }
      uVar9 = jiffies_to_clock_t(iVar13 + 30000U & ~((int)(iVar13 + 30000U) >> 0x1f));
      uVar3 = *(undefined1 *)((int)param_2 + 0x2d5);
      iVar13 = sock_i_uid(param_2);
      uVar4 = *(undefined1 *)((int)param_2 + 0x2d9);
      if (iVar13 == -1) {
        iVar13 = 0xfffe;
      }
      uVar10 = sock_i_ino(param_2);
      uVar17 = param_2[0x19];
      uVar11 = jiffies_to_clock_t(param_2[0xb0]);
      uVar12 = jiffies_to_clock_t(param_2[0xb8]);
      if (cVar1 == '\n') {
        uVar8 = param_2[0xa1];
      }
      else {
        uVar8 = param_2[0x11b];
        if (0x7ffffffe < uVar8) {
          uVar8 = 0xffffffff;
        }
      }
      seq_printf(param_1,
                 "%4d: %08X:%04X %08X:%04X %02X %08X:%08X %02X:%08lX %08X %5u %8d %lu %d %pK %lu %lu %u %u %d"
                 ,uVar19,uVar20,uVar6 << 8 | uVar6 >> 8,uVar15,uVar2 << 8 | uVar2 >> 8,cVar1,
                 iVar16 - iVar14,uVar18,uStack_40,uVar9,uVar3,iVar13,uVar4,uVar10,uVar17,param_2,
                 uVar11,uVar12,
                 (uint)*(byte *)((int)param_2 + 0x2de) | (uint)*(byte *)((int)param_2 + 0x2dd) << 1,
                 param_2[0x11c],uVar8);
    }
  }
  seq_pad(param_1,10);
  return 0;
}
