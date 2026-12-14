// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f33de8、positive、FUN_00f58054、FUN_00f57ed8、FUN_00f32ef0，使用字符串 "[CFCP] %s.L%d ACK PROTOCAL_UPGRADE_REQUEST, l…"，并访问全局量 DAT_00f5e4b7，按多分支选择处理路径。
// 名称：FUN_00f31e98
// 地址：0xf31e98
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f31e98(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_418 [1024];

  iVar6 = *(int *)(param_3 + 0xf38);
  switch(*(undefined4 *)(param_3 + 0xc)) {
  case 0:
    FUN_00f33de8("[CFCP] %s.L%d ACK PROTOCAL_UPGRADE_REQUEST, len=%d, positive(%d)\n",
                 "ota_handle_mcu_response_data",0x96,param_2,6);
    if (param_2 != 3 && param_2 != 6) {
      FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_UPGRADE_REQUEST, data is error\n",
                   "ota_handle_mcu_response_data",0x99);
      return 0xfffffffe;
    }
    iVar2 = FUN_00f58054(param_1,&DAT_00f5e4b7,6);
    if (iVar2 == 0) {
      iVar2 = iVar6 * 0x24 + param_3 + 0xef4;
      FUN_00f33de8("[CFCP] %s.L%d file id is %d, %s\n","ota_handle_mcu_response_data",0xac,iVar6,
                   iVar2);
      uVar5 = FUN_00f57ed8(iVar2);
      iVar6 = FUN_00f58054(iVar2,"FLASH_DRIVER",uVar5);
      if (iVar6 != 0) {
        uVar5 = FUN_00f57ed8(iVar2);
        iVar6 = FUN_00f58054(iVar2,"GD32_APP",uVar5);
        if (iVar6 != 0) {
          return 0xffffffff;
        }
        FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_UPGRADE_REQUEST, next is PROTOCAL_ERASE_FLASH, ACK is OK\n"
                     ,"ota_handle_mcu_response_data",0xb2);
        uVar5 = 1;
LAB_00f323d8:
        *(undefined4 *)(param_3 + 8) = uVar5;
        *(undefined4 *)(param_3 + 0x20) = 0;
        return 0;
      }
      FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_UPGRADE_REQUEST, , next is PROTOCAL_TRANSMIT_DATE, ACK is OK\n"
                   ,"ota_handle_mcu_response_data",0xae);
LAB_00f32134:
      *(undefined4 *)(param_3 + 8) = 2;
      return 0;
    }
    iVar6 = FUN_00f58054(param_1,&DAT_00f5e471,3);
    if (iVar6 != 0) {
      pcVar3 = "[CFCP] %s.L%d PROTOCAL_UPGRADE_REQUEST, invalid reply data\n";
      goto LAB_00f3252c;
    }
    FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_UPGRADE_REQUEST, NACK.\n","ota_handle_mcu_response_data",
                 0xa2);
    iVar6 = *(int *)(param_3 + 0x20);
    if (5 < iVar6) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_3 + 8) = 0;
    goto LAB_00f32198;
  case 1:
    FUN_00f33de8("[CFCP] %s.L%d ACK PROTOCAL_ERASE_FLASH\n","ota_handle_mcu_response_data",0xc2);
    FUN_00f33de8("[CFCP] %s.L%d ACK PROTOCAL_UPGRADE_REQUEST, len=%d, positive(%d)\n",
                 "ota_handle_mcu_response_data",0xc5,param_2,5);
    if (param_2 != 3 && param_2 != 5) {
      pcVar3 = "[CFCP] %s.L%d PROTOCAL_ERASE_FLASH, data is error\n";
      goto LAB_00f3252c;
    }
    iVar6 = FUN_00f58054(param_1,&DAT_00f5e4c1,5);
    if (iVar6 != 0) {
      iVar6 = FUN_00f58054(param_1,&DAT_00f5e47b,3);
      if (iVar6 == 0) {
        FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_ERASE_FLASH, NACK.\n\n","ota_handle_mcu_response_data",
                     0xce);
        iVar6 = *(int *)(param_3 + 0x20);
        if (5 < iVar6) {
          return 0xffffffff;
        }
        *(undefined4 *)(param_3 + 8) = 1;
        goto LAB_00f32198;
      }
      pcVar3 = "[CFCP] %s.L%d PROTOCAL_ERASE_FLASH, invalid reply data\n";
      goto LAB_00f3252c;
    }
    FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_ERASE_FLASH, ACK is OK\n","ota_handle_mcu_response_data",
                 0xd8);
    uVar5 = 2;
    goto LAB_00f32484;
  case 2:
    iVar6 = *(int *)(param_3 + 0x30);
    if (*param_1 == 'v') {
      *(undefined4 *)(param_3 + 0x20) = 0;
      iVar2 = *(int *)(param_3 + 0x10) + *(int *)(param_3 + 0x14);
      *(int *)(param_3 + 0x10) = iVar2;
      *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
      if (iVar2 == *(int *)(iVar6 + 4)) {
        *(undefined4 *)(param_3 + 8) = 3;
        FUN_00f33de8("[CFCP] %s.L%d transfer data is finished\n","ota_handle_mcu_response_data",0xf9
                    );
        return 0;
      }
      goto LAB_00f32134;
    }
    if ((*param_1 != '\x7f') && (param_1[1] != '6')) {
      FUN_00f33de8("[CFCP] %s.L%d %s: invalid reply data PID = %d\n","ota_handle_mcu_response_data",
                   0x10a,"ota_handle_mcu_response_data",param_3 + 0x1c);
      return 0xffffffff;
    }
    FUN_00f33de8("[CFCP] %s.L%d %s: receive Data NAK\n","ota_handle_mcu_response_data",0x100,
                 "ota_handle_mcu_response_data");
    if (5 < *(int *)(param_3 + 0x20)) {
      uVar5 = 0x107;
      pcVar3 = "[CFCP] %s.L%d exceeded the maximum number:%d\n";
      *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
      pcVar4 = (char *)0x6;
LAB_00f324d4:
      FUN_00f33de8(pcVar3,"ota_handle_mcu_response_data",uVar5,pcVar4);
      return 0xffffffff;
    }
    FUN_00f32ef0(*(int *)(iVar6 + 8) + *(int *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
                 *(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c),param_3);
    goto LAB_00f32190;
  case 3:
    FUN_00f33de8("[CFCP] %s.L%d ACK PROTOCAL_TRANSMIT_FINISHED\n","ota_handle_mcu_response_data",
                 0x110);
    if (*param_1 == 'w') {
      FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_TRANSMIT_FINISHED, ACK is OK\n",
                   "ota_handle_mcu_response_data",0x120);
      *(undefined4 *)(param_3 + 8) = 4;
LAB_00f32514:
      *(undefined4 *)(param_3 + 0x20) = 0;
      return 0;
    }
    iVar6 = FUN_00f58054(param_1,&DAT_00f5e48f,3);
    if (iVar6 != 0) {
      iVar6 = FUN_00f57ed8("PROTOCAL_TRANSMIT_FINISHED,invalid reply data:");
      if (0x400 < (uint)(param_2 * 3 + 1 + iVar6)) {
        uVar5 = FUN_00f19ce4("hex debug printk buffer is too small\n");
        return uVar5;
      }
      iVar6 = FUN_00f58d88(auStack_418,"PROTOCAL_TRANSMIT_FINISHED,invalid reply data:");
      iVar2 = FUN_00f58d88(auStack_418 + iVar6,":");
      iVar6 = iVar6 + iVar2;
      for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
        iVar1 = FUN_00f58d88(auStack_418 + iVar6,"%02x ",param_1[iVar2]);
        iVar6 = iVar6 + iVar1;
      }
      FUN_00f33de8(&DAT_00f5f7e8,auStack_418);
      return 0xffffffff;
    }
    FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_TRANSMIT_FINISHED, NACK.\n","ota_handle_mcu_response_data",
                 0x116);
    iVar6 = *(int *)(param_3 + 0x20);
    if (5 < iVar6) {
      return 0xffffffff;
    }
    uVar5 = 3;
    break;
  case 4:
    FUN_00f33de8("[CFCP] %s.L%d ACK PROTOCAL_CHECK_PROGRAM_COMPLETE\n",
                 "ota_handle_mcu_response_data",0x130);
    if (param_2 != 3 && param_2 != 5) {
      pcVar3 = "[CFCP] %s.L%d PROTOCAL_CHECK_PROGRAM_COMPLETE, data is error\n";
      goto LAB_00f3252c;
    }
    iVar2 = FUN_00f58054(param_1,&DAT_00f5e4df,5);
    if (iVar2 == 0) {
      iVar2 = iVar6 * 0x24 + param_3 + 0xef4;
      uVar5 = FUN_00f57ed8(iVar2);
      iVar6 = FUN_00f58054(iVar2,"FLASH_DRIVER",uVar5);
      if (iVar6 != 0) {
        uVar5 = FUN_00f57ed8(iVar2);
        iVar6 = FUN_00f58054(iVar2,"GD32_APP",uVar5);
        if (iVar6 != 0) {
          return 0xffffffff;
        }
        FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_CHECK_PROGRAM_COMPLETE, ACK is OK\n",
                     "ota_handle_mcu_response_data",0x14b);
        uVar5 = 5;
        goto LAB_00f323d8;
      }
      pcVar3 = "[CFCP] %s.L%d PROTOCAL_CHECK_PROGRAM_COMPLETE, ACK is OK\n";
LAB_00f3247c:
      FUN_00f33de8(pcVar3,"ota_handle_mcu_response_data");
      uVar5 = 7;
LAB_00f32484:
      *(undefined4 *)(param_3 + 8) = uVar5;
      *(undefined4 *)(param_3 + 0x20) = 0;
      return 0;
    }
    iVar6 = FUN_00f58054(param_1,&DAT_00f5e499,3);
    if (iVar6 != 0) {
      pcVar3 = "[CFCP] %s.L%d PROTOCAL_CHECK_PROGRAM_COMPLETE, invalid reply data\n";
      goto LAB_00f3252c;
    }
    FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_CHECK_PROGRAM_COMPLETE, NACK.\n\n",
                 "ota_handle_mcu_response_data",0x13b);
    iVar6 = *(int *)(param_3 + 0x20);
    if (5 < iVar6) {
      return 0xffffffff;
    }
    uVar5 = 4;
    break;
  case 5:
    FUN_00f33de8("[CFCP] %s.L%d ACK PROTOCAL_PROGRAM_DEPEND\n","ota_handle_mcu_response_data",0x15a)
    ;
    if (param_2 != 3 && param_2 != 5) {
      pcVar3 = "[CFCP] %s.L%d PROTOCAL_PROGRAM_DEPEND, data is error\n";
      goto LAB_00f3252c;
    }
    iVar6 = FUN_00f58054(param_1,&DAT_00f5e4e9,5);
    if (iVar6 == 0) {
      pcVar3 = "[CFCP] %s.L%d PROTOCAL_PROGRAM_DEPEND, ACK is OK\n";
      goto LAB_00f3247c;
    }
    iVar6 = FUN_00f58054(param_1,&DAT_00f5e4a3,3);
    if (iVar6 != 0) {
      pcVar3 = "[CFCP] %s.L%d PROTOCAL_PROGRAM_DEPEND, invalid reply data\n";
      goto LAB_00f3252c;
    }
    FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_PROGRAM_DEPEND, NACK.\n\n","ota_handle_mcu_response_data",
                 0x165);
    iVar6 = *(int *)(param_3 + 0x20);
    if (5 < iVar6) {
      return 0xffffffff;
    }
    uVar5 = 5;
    break;
  case 6:
    FUN_00f33de8("[CFCP] %s.L%d ACK PROTOCAL_CLEAR_MCU_UPDATE_FLAG\n","ota_handle_mcu_response_data"
                 ,0x178);
    if (*param_1 == 'Q') {
      FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_CLEAR_MCU_UPDATE_FLAG, ACK is OK\n",
                   "ota_handle_mcu_response_data",0x188);
      goto LAB_00f32514;
    }
    iVar6 = FUN_00f58054(param_1,&DAT_00f5e4ad,3);
    if (iVar6 != 0) {
      pcVar4 = "ota_handle_mcu_response_data";
      uVar5 = 0x17b;
      pcVar3 = "[CFCP] %s.L%d %s: invalid reply data\n";
      goto LAB_00f324d4;
    }
    FUN_00f33de8("[CFCP] %s.L%d PROTOCAL_CLEAR_MCU_UPDATE_FLAG, NACK.\n\n",
                 "ota_handle_mcu_response_data",0x17d);
    if (5 < *(int *)(param_3 + 0x20)) {
      return 0xffffffff;
    }
    FUN_00f33100(param_3);
LAB_00f32190:
    iVar6 = *(int *)(param_3 + 0x20);
    goto LAB_00f32198;
  default:
    pcVar3 = "[CFCP] %s.L%d ota_state is error\n";
LAB_00f3252c:
    FUN_00f33de8(pcVar3,"ota_handle_mcu_response_data");
    return 0xffffffff;
  }
  *(undefined4 *)(param_3 + 8) = uVar5;
LAB_00f32198:
  *(int *)(param_3 + 0x20) = iVar6 + 1;
  return 0;
}
