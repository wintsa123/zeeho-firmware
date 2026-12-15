// 功能：显示 tty_driver。
// 名称：show_tty_driver
// 地址：0xc04c8dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_tty_driver(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *(uint *)(param_2 + -0x58) | *(int *)(param_2 + -0x5c) << 0x14;
  uVar4 = uVar2 + *(int *)(param_2 + -0x54);
  if (DAT_c081d7a8 == param_2) {
    seq_printf(param_1,"%-20s /dev/%-8s ","/dev/tty",&DAT_c0757810,param_4);
    seq_printf(param_1,"%3d %7d ",5,0);
    seq_puts(param_1,"system:/dev/tty\n");
    seq_printf(param_1,"%-20s /dev/%-8s ","/dev/console","console");
    seq_printf(param_1,"%3d %7d ",5,1);
    seq_puts(param_1,"system:console\n");
    seq_printf(param_1,"%-20s /dev/%-8s ","/dev/ptmx",&DAT_c0757858);
    seq_printf(param_1,"%3d %7d ",5,2);
    seq_puts(param_1,"system\n");
    seq_printf(param_1,"%-20s /dev/%-8s ","/dev/vc/0",&DAT_c075786c);
    seq_printf(param_1,"%3d %7d ",4,0);
    seq_puts(param_1,"system:vtmaster\n");
  }
  if (uVar2 >> 0x14 < uVar4 >> 0x14) {
    uVar1 = ((uVar2 >> 0x14) + 1) * 0x100000;
    uVar3 = uVar2;
    do {
      uVar2 = uVar1;
      show_tty_range(param_1,param_2 + -0x78,uVar3,uVar2 - uVar3);
      uVar1 = uVar2 + 0x100000;
      uVar3 = uVar2;
    } while (uVar2 + 0x100000 != ((uVar4 >> 0x14) + 1) * 0x100000);
  }
  if (uVar4 != uVar2) {
    show_tty_range(param_1,param_2 + -0x78,uVar2,uVar4 - uVar2);
  }
  return 0;
}
