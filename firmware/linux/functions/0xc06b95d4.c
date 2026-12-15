// 功能：输出/proc中IPv6数据报套接字行：格式化本地/远端地址端口、状态、队列、uid、inode等字段。
// 名称：ip6_dgram_sock_seq_show
// 地址：0xc06b95d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_dgram_sock_seq_show
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;

  uVar13 = *(undefined4 *)(param_2 + 0x34);
  uVar5 = *(undefined4 *)(param_2 + 0x38);
  uVar1 = *(undefined1 *)(param_2 + 0x12);
  iVar4 = *(int *)(param_2 + 200);
  uVar6 = *(undefined4 *)(param_2 + 0x3c);
  uVar7 = *(undefined4 *)(param_2 + 0x40);
  uVar8 = *(undefined4 *)(param_2 + 0x24);
  uVar9 = *(undefined4 *)(param_2 + 0x28);
  uVar10 = *(undefined4 *)(param_2 + 0x2c);
  uVar11 = *(undefined4 *)(param_2 + 0x30);
  uVar12 = *(undefined4 *)(param_2 + 0x88);
  iVar2 = sock_i_uid(param_2);
  if (iVar2 == -1) {
    iVar2 = 0xfffe;
  }
  uVar3 = sock_i_ino(param_2);
  seq_printf(param_1,
             "%5d: %08X%08X%08X%08X:%04X %08X%08X%08X%08X:%04X %02X %08X:%08X %02X:%08lX %08X %5u %8d %lu %d %pK %d\n"
             ,param_5,uVar13,uVar5,uVar6,uVar7,param_3,uVar8,uVar9,uVar10,uVar11,param_4,uVar1,
             iVar4 + -1,uVar12,0,0,0,iVar2,0,uVar3,*(undefined4 *)(param_2 + 100),param_2,
             *(undefined4 *)(param_2 + 0xa8));
  return;
}
