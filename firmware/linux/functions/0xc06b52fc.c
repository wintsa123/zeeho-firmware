// 功能：输出/proc/net/tcp6：打印表头并遍历IPv6 TCP套接字，以十六进制输出本地/远端地址端口、状态、队列、定时器、uid与inode等。
// 名称：tcp6_seq_show
// 地址：0xc06b52fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp6_seq_show(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  uint unaff_r8;
  undefined4 uVar26;
  uint unaff_r10;
  bool bVar27;
  undefined4 uStack_34;

  if (param_2 == 1) {
    seq_puts(param_1,
             "  sl  local_address                         remote_address                        st tx_queue rx_queue tr tm->when retrnsmt   uid  timeout inode\n"
            );
  }
  else {
    iVar12 = *(int *)(param_1 + 0x48);
    if (*(char *)(param_2 + 0x12) == '\x06') {
      uVar5 = *(ushort *)(param_2 + 0x76);
      uVar15 = *(int *)(param_2 + 0x84) + 30000;
      uVar18 = *(undefined4 *)(param_2 + 0x3c);
      uVar24 = *(undefined4 *)(iVar12 + 0x18);
      uVar26 = *(undefined4 *)(param_2 + 0x40);
      uVar19 = *(undefined4 *)(param_2 + 0x34);
      uVar8 = *(undefined4 *)(param_2 + 0x28);
      uVar20 = *(undefined4 *)(param_2 + 0x38);
      uVar2 = *(ushort *)(param_2 + 0xc);
      uVar3 = *(undefined1 *)(param_2 + 0x74);
      uVar21 = *(undefined4 *)(param_2 + 0x24);
      uVar22 = *(undefined4 *)(param_2 + 0x2c);
      uVar23 = *(undefined4 *)(param_2 + 0x30);
      uVar13 = jiffies_to_clock_t(uVar15 & ~((int)uVar15 >> 0x1f));
      seq_printf(param_1,
                 "%4d: %08X%08X%08X%08X:%04X %08X%08X%08X%08X:%04X %02X %08X:%08X %02X:%08lX %08X %5d %8d %d %d %pK\n"
                 ,uVar24,uVar19,uVar20,uVar18,uVar26,uVar5 << 8 | uVar5 >> 8,uVar21,uVar8,uVar22,
                 uVar23,uVar2 << 8 | uVar2 >> 8,uVar3,0,0,3,uVar13,0,0,0,0,
                 *(undefined4 *)(param_2 + 100),param_2);
      return 0;
    }
    if (*(char *)(param_2 + 0x12) == '\f') {
      uVar18 = *(undefined4 *)(iVar12 + 0x18);
      uVar15 = *(int *)(param_2 + 0x84) + 30000;
      uVar8 = *(undefined4 *)(param_2 + 0x34);
      uVar24 = *(undefined4 *)(param_2 + 0x2c);
      uVar26 = *(undefined4 *)(param_2 + 0x30);
      uVar2 = *(ushort *)(param_2 + 0xc);
      uVar19 = *(undefined4 *)(param_2 + 0x38);
      uVar6 = *(undefined2 *)(param_2 + 0xe);
      uVar20 = *(undefined4 *)(param_2 + 0x3c);
      uVar21 = *(undefined4 *)(param_2 + 0x40);
      uVar22 = *(undefined4 *)(param_2 + 0x24);
      uVar23 = *(undefined4 *)(param_2 + 0x28);
      uVar13 = jiffies_to_clock_t(uVar15 & ~((int)uVar15 >> 0x1f));
      bVar1 = *(byte *)(param_2 + 0x77);
      iVar12 = sock_i_uid(*(undefined4 *)(param_2 + 0x50));
      if (iVar12 == -1) {
        iVar12 = 0xfffe;
      }
      seq_printf(param_1,
                 "%4d: %08X%08X%08X%08X:%04X %08X%08X%08X%08X:%04X %02X %08X:%08X %02X:%08lX %08X %5u %8d %d %d %pK\n"
                 ,uVar18,uVar8,uVar19,uVar20,uVar21,uVar6,uVar22,uVar23,uVar24,uVar26,
                 uVar2 << 8 | uVar2 >> 8,3,0,0,1,uVar13,bVar1 >> 1,iVar12,0,0,0,param_2);
      return 0;
    }
    uVar13 = *(undefined4 *)(iVar12 + 0x18);
    uVar7 = (uint)*(byte *)(param_2 + 0x2d6);
    uVar2 = *(ushort *)(param_2 + 0xc);
    uVar5 = *(ushort *)(param_2 + 0x1d4);
    uVar14 = uVar7 - 4;
    uVar15 = uVar7;
    if (uVar7 != 1) {
      uVar15 = uVar14;
    }
    if (uVar15 != 0 && (uVar7 != 1 && uVar14 != 1)) {
      if (uVar7 == 3) {
        iVar12 = *(int *)(param_2 + 0x28c);
        uStack_34 = 4;
      }
      else if (*(int *)(param_2 + 0x158) == 0) {
        iVar12 = -30000;
        uStack_34 = 0;
      }
      else {
        iVar12 = *(int *)(param_2 + 0x15c);
        uStack_34 = 2;
      }
    }
    else {
      iVar12 = *(int *)(param_2 + 0x28c);
      uStack_34 = 1;
    }
    bVar1 = *(byte *)(param_2 + 0x12);
    uVar15 = (uint)bVar1;
    bVar27 = uVar15 == 10;
    uVar26 = *(undefined4 *)(param_2 + 0x34);
    if (!bVar27) {
      uVar14 = *(uint *)(param_2 + 0x378);
      uVar15 = *(uint *)(param_2 + 0x37c);
    }
    iVar17 = *(int *)(param_2 + 0x398);
    if (!bVar27) {
      unaff_r8 = uVar14 - uVar15;
    }
    iVar16 = *(int *)(param_2 + 0x4bc);
    if (bVar27) {
      unaff_r8 = *(uint *)(param_2 + 0x134);
    }
    uVar18 = *(undefined4 *)(param_2 + 0x38);
    if (!bVar27) {
      unaff_r8 = unaff_r8 & ~((int)unaff_r8 >> 0x1f);
    }
    uVar19 = *(undefined4 *)(param_2 + 0x3c);
    uVar20 = *(undefined4 *)(param_2 + 0x40);
    uVar21 = *(undefined4 *)(param_2 + 0x24);
    uVar22 = *(undefined4 *)(param_2 + 0x28);
    uVar23 = *(undefined4 *)(param_2 + 0x2c);
    uVar24 = *(undefined4 *)(param_2 + 0x30);
    uVar8 = jiffies_to_clock_t(iVar12 + 30000U & ~((int)(iVar12 + 30000U) >> 0x1f));
    uVar3 = *(undefined1 *)(param_2 + 0x2d5);
    iVar12 = sock_i_uid(param_2);
    if (iVar12 == -1) {
      iVar12 = 0xfffe;
    }
    uVar4 = *(undefined1 *)(param_2 + 0x2d9);
    uVar9 = sock_i_ino(param_2);
    uVar25 = *(undefined4 *)(param_2 + 100);
    uVar10 = jiffies_to_clock_t(*(undefined4 *)(param_2 + 0x2c0));
    uVar11 = jiffies_to_clock_t(*(undefined4 *)(param_2 + 0x2e0));
    if (bVar1 == 10) {
      unaff_r10 = *(uint *)(param_2 + 0x284);
    }
    if ((bVar1 != 10) && (unaff_r10 = *(uint *)(param_2 + 0x46c), 0x7ffffffe < unaff_r10)) {
      unaff_r10 = 0xffffffff;
    }
    seq_printf(param_1,
               "%4d: %08X%08X%08X%08X:%04X %08X%08X%08X%08X:%04X %02X %08X:%08X %02X:%08lX %08X %5u %8d %lu %d %pK %lu %lu %u %u %d\n"
               ,uVar13,uVar26,uVar18,uVar19,uVar20,uVar5 << 8 | uVar5 >> 8,uVar21,uVar22,uVar23,
               uVar24,uVar2 << 8 | uVar2 >> 8,bVar1,iVar16 - iVar17,unaff_r8,uStack_34,uVar8,uVar3,
               iVar12,uVar4,uVar9,uVar25,param_2,uVar10,uVar11,
               (uint)*(byte *)(param_2 + 0x2de) | (uint)*(byte *)(param_2 + 0x2dd) << 1,
               *(undefined4 *)(param_2 + 0x470),unaff_r10);
  }
  return 0;
}
