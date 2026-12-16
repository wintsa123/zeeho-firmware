// 功能：读取 bt_in_where 和 uadma1_port 等平台配置，选择蓝牙与串口 DMA 使用的端口。
// 名称：sunplus_uart_init_config
// 地址：0xc0567538
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sunplus_uart_init_config(void)

{
  int iVar1;
  int iStack_18;
  uint uStack_14;

  _DAT_c08493e4 = 0xfffffff7;
  uStack_14 = 0xffffffff;
  iVar1 = sp_config_get_int("bt_in_where",&iStack_18);
  if (iVar1 == 0) {
    if ((iStack_18 == 1) && (iVar1 = sp_config_get_int("bt_uart_port",&uStack_14), iVar1 == 0)) {
      if (uStack_14 < 5) {
        printk(&DAT_c0765350);
        *(undefined **)(&UNK_c0820cac + uStack_14 * 0x18) = &DAT_c0820d1c;
        *(undefined **)(uStack_14 * 0x110 + -0x3f7b7060) = &DAT_c0820d1c;
      }
      else {
        uStack_14 = 0xffffffff;
      }
    }
  }
  else {
    printk(&DAT_c0765374);
  }
  iVar1 = sp_config_get_int("uadma1_port",&uStack_14);
  if (((iVar1 == 0) && (uStack_14 < 5)) && (*(int *)(&UNK_c0820cac + uStack_14 * 0x18) == 0)) {
    printk(&DAT_c07653a0);
    *(undefined **)(&UNK_c0820cac + uStack_14 * 0x18) = &DAT_c0820d48;
    *(undefined **)(uStack_14 * 0x110 + -0x3f7b7060) = &DAT_c0820d48;
  }
  if (DAT_c0820d0c != 0) {
    DAT_c0820d0c = 0;
    printk(&DAT_c07653c0);
  }
  return;
}
