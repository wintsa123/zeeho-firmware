// 功能：格式化 SCSI 操作码名称：处理 0x7f 变长命令、带 service action 的操作码，输出 opcode/sa 十六进制值，并对保留或厂商自定义操作码追加说明。
// 名称：scsi_format_opcode_name
// 地址：0xc059ef3c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_format_opcode_name(int param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;

  uVar4 = (uint)*param_3;
  if (uVar4 == 0x7f) {
    if (param_3[7] + 8 < 10) {
      uVar4 = scnprintf(param_1,param_2,"short variable length command, len=%d");
      return uVar4;
    }
    uVar3 = CONCAT11(param_3[8],param_3[9]);
  }
  else {
    switch(*param_3) {
    case 0x5e:
    case 0x5f:
    case 0x83:
    case 0x84:
    case 0x9d:
    case 0x9e:
    case 0x9f:
    case 0xa3:
    case 0xa4:
    case 0xa9:
    case 0xab:
      uVar3 = param_3[1] & 0x1f;
      break;
    default:
      uVar1 = scnprintf(param_1,param_2,"opcode=0x%x",uVar4);
      if (param_2 <= uVar1) {
        warn_slowpath_null("drivers/scsi/scsi_logging.c",0x84);
        return uVar1;
      }
      if (uVar4 < 0xc0) {
        if (0x1d < uVar4 - 0x60) {
          return uVar1;
        }
        iVar2 = scnprintf(param_1 + uVar1,param_2 - uVar1," (reserved)");
        uVar1 = uVar1 + iVar2;
      }
      else {
        iVar2 = scnprintf(param_1 + uVar1,param_2 - uVar1," (vendor)");
        uVar1 = uVar1 + iVar2;
      }
      goto LAB_c059eff2;
    }
  }
  uVar1 = scnprintf(param_1,param_2,"opcode=0x%x, sa=0x%x",uVar4,uVar3);
LAB_c059eff2:
  if (param_2 <= uVar1) {
    warn_slowpath_null("drivers/scsi/scsi_logging.c",0x97);
  }
  return uVar1;
}
