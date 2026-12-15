// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_ram_02ddc4a2、FUN_ram_02e6869e、FUN_ram_02d10b6c，使用字符串 "bt_in_where"，并访问全局量 LAB_ram_02e46d28，根据条件分支处理。
// 名称：FUN_ram_02e46cd4
// 地址：0x2e46cd4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e46cd4(undefined4 param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02ddc4a2("bt_in_where",unaff_gp + -0x1ec90);
  if (iVar1 == 0) {
    if (*(int *)(unaff_gp + -0x1ec90) == 0) {
      iVar1 = FUN_ram_02ddc4a2("bt_uart_port",unaff_gp + -0x1ec94);
      if (iVar1 == 0) goto LAB_ram_02e46d28;
      pcVar2 = "[UART ERROR] Get bt_uart_port variable fail\n";
    }
    else {
      pcVar2 = "[UART ERROR] BT is not in eCos\n";
    }
  }
  else {
    pcVar2 = "[UART ERROR] Get bt_in_where variable fail\n";
  }
  FUN_ram_02e6869e(pcVar2);
LAB_ram_02e46d28:
  FUN_ram_02e6869e("[UART] sdBtInWhere=%d, sdBtUAPort=%d\n",*(undefined4 *)(unaff_gp + -0x1ec90),
                   *(undefined4 *)(unaff_gp + -0x1ec94));
  iVar1 = FUN_ram_02ddc4a2("gps_uart_port",unaff_gp + -0x1ec98);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[UART ERROR] Get gps_uart_port variable fail\n");
  }
  FUN_ram_02e6869e("[UART] sdGPSUAPort=%d\n",*(undefined4 *)(unaff_gp + -0x1ec98));
  param_2 = param_2 >> 1;
  *(undefined4 *)(unaff_gp + -0x1ec9c) = *(undefined4 *)(unaff_gp + -0x1ec94);
  *(undefined4 *)(unaff_gp + 0x1058) = param_1;
  *(uint *)(unaff_gp + 0x105c) = param_2;
  FUN_ram_02d10b6c(param_1,0,param_2);
  FUN_ram_02e6869e("[UADMA] UADMA%d pdStAddr=0x%x, dSize=0x%x\n",0,param_1,param_2);
  return;
}
