// 功能：sd 错误处理动作判定：根据命令完成状态与 sense 信息决定重试或失败；介质访问超时累计超过阈值时打印提示并把设备置为离线。
// 名称：sd_eh_action
// 地址：0xc05a0028
// 组件：Linux
// 反编译器：Ghidra 12.2

int sd_eh_action(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  uVar3 = *(uint *)(*param_1 + 900);
  bVar4 = 3 < uVar3;
  if (uVar3 != 4) {
    bVar4 = uVar3 != 6;
  }
  if (!bVar4 || (uVar3 == 4 || uVar3 == 7)) {
    return param_2;
  }
  bVar1 = *(byte *)param_1[0x19];
  if (bVar1 < 0x43) {
    if (7 < bVar1) {
      switch(bVar1) {
      case 8:
      case 10:
      case 0x28:
      case 0x2a:
      case 0x2f:
      case 0x35:
      case 0x41:
      case 0x42:
        goto switchD_c05a0052_caseD_88;
      default:
        break;
      }
    }
  }
  else if ((byte)(bVar1 + 0x81) < 0x31) {
    switch(bVar1) {
    case 0x7f:
      bVar1 = ((byte *)param_1[0x19])[9];
      if (bVar1 < 0xc) {
        if (bVar1 < 9) {
          return param_2;
        }
      }
      else if (bVar1 != 0xd) {
        return param_2;
      }
    case 0x88:
    case 0x8a:
    case 0x8f:
    case 0x93:
    case 0xa8:
    case 0xaa:
    case 0xaf:
switchD_c05a0052_caseD_88:
      if (param_2 == 0x2002 && *(char *)((int)param_1 + 0xc2) == '\x03') {
        iVar2 = *(int *)(*(int *)(param_1[0x22] + 0x6c) + 0x210);
        uVar3 = *(int *)(iVar2 + 0x174) + 1;
        *(uint *)(iVar2 + 0x174) = uVar3;
        if (uVar3 < *(uint *)(iVar2 + 0x170)) {
          param_2 = 0x2002;
        }
        else {
          scmd_printk(&DAT_c07552e8,param_1,"Medium access timeout failure. Offlining disk!\n");
          scsi_device_set_state(*param_1,6);
          param_2 = 0x2003;
        }
      }
    }
  }
  return param_2;
}
