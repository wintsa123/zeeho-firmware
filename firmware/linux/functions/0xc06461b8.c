// 功能：netlink socket 的 /proc 顺序文件输出：表头打印列名，数据行用 seq_printf 输出 sock 指针、协议号、pid、组播位图、接收/发送内存、dump 状态、锁、丢包与 inode。
// 名称：netlink_seq_show
// 地址：0xc06461b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netlink_seq_show(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if (param_2 == 1) {
    seq_puts(param_1,
             "sk       Eth Pid    Groups   Rmem     Wmem     Dump     Locks     Drops     Inode\n");
    return 0;
  }
  uVar1 = *(undefined1 *)(param_2 + 0xe1);
  uVar6 = *(undefined4 *)(param_2 + 0x1c8);
  uVar5 = 0;
  if (*(undefined4 **)(param_2 + 0x1e0) != (undefined4 *)0x0) {
    uVar5 = **(undefined4 **)(param_2 + 0x1e0);
  }
  uVar9 = *(undefined4 *)(param_2 + 0x88);
  iVar7 = *(int *)(param_2 + 200);
  uVar4 = *(undefined4 *)(param_2 + 100);
  uVar2 = *(undefined1 *)(param_2 + 0x1f5);
  uVar8 = *(undefined4 *)(param_2 + 0xa8);
  uVar3 = sock_i_ino(param_2);
  seq_printf(param_1,"%pK %-3d %-6u %08x %-8d %-8d %d %-8d %-8d %-8lu\n",param_2,uVar1,uVar6,uVar5,
             uVar9,iVar7 + -1,uVar2,uVar4,uVar8,uVar3);
  return 0;
}
