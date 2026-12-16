// 功能：执行 SAK 安全注意键：flush line discipline 与驱动缓冲，遍历 tty 会话进程发送 SIGKILL 并打印告警，最后清理 tty 关联
// 名称：__do_SAK.part.0
// 地址：0xc0552974
// 组件：Linux
// 反编译器：Ghidra 12.2

void __do_SAK_part_0(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar2 = *(int *)(param_1 + 0x110);
  tty_ldisc_flush();
  tty_driver_flush_buffer(param_1);
  if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x10), iVar2 != 0)) &&
     (iVar2 = iVar2 + -0x234, iVar2 != 0)) {
    do {
      if (*(int *)(param_1 + 0xc) == 0) {
        puVar1 = &DAT_c07556d8;
      }
      else {
        puVar1 = *(undefined1 **)(*(int *)(param_1 + 0xc) + 0x14);
      }
      printk(&DAT_c07641e0,puVar1,param_1 + 0xcc,*(undefined4 *)(iVar2 + 0x1e8),iVar2 + 0x30c);
      send_sig(9,iVar2,1);
    } while ((*(int *)(iVar2 + 0x234) != 0) &&
            (iVar2 = *(int *)(iVar2 + 0x234) + -0x234, iVar2 != 0));
  }
  puVar4 = (undefined4 *)(DAT_c0803ee0 + -0x170);
  if (puVar4 != &DAT_c0803d70) {
    do {
      puVar3 = puVar4;
      do {
        if (param_1 == *(int *)(puVar3[0xce] + 0x120)) {
          if (*(int *)(param_1 + 0xc) == 0) {
            puVar1 = &DAT_c07556d8;
          }
          else {
            puVar1 = *(undefined1 **)(*(int *)(param_1 + 0xc) + 0x14);
          }
          printk(&DAT_c0764214,puVar1,param_1 + 0xcc,puVar3[0x7a],puVar3 + 0xc3);
          send_sig(9,puVar3,1);
        }
        else {
          iVar2 = iterate_fd(puVar3[0xcc],0,0xc05514cd,param_1);
          if (iVar2 != 0) {
            if (*(int *)(param_1 + 0xc) == 0) {
              puVar1 = &DAT_c07556d8;
            }
            else {
              puVar1 = *(undefined1 **)(*(int *)(param_1 + 0xc) + 0x14);
            }
            printk(&DAT_c0764250,puVar1,param_1 + 0xcc,puVar3[0x7a],puVar3 + 0xc3,iVar2 + -1);
            force_sig(9,puVar3);
          }
        }
        puVar3 = (undefined4 *)(puVar3[0x90] + -0x240);
      } while (puVar3 != puVar4);
      puVar4 = (undefined4 *)(puVar4[0x5c] + -0x170);
    } while (puVar4 != &DAT_c0803d70);
  }
  return;
}
