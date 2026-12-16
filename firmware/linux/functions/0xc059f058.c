// 功能：把 SCSI CDB 格式化为文本：先写操作码名称，再按 CDB 长度表（0x7f 变长取第 8 字节加 8，其余按 opcode>>5 查表）逐字节输出十六进制。
// 名称：__scsi_format_command
// 地址：0xc059f058
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __scsi_format_command(int param_1,uint param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;

  uVar1 = scsi_format_opcode_name();
  if (uVar1 < param_2) {
    bVar4 = *param_3;
    if (bVar4 == 0x7f) {
      uVar3 = param_3[7] + 8;
    }
    else {
      uVar3 = (uint)(byte)(&DAT_c06e3d58)[bVar4 >> 5];
    }
    if (param_4 <= uVar3) {
      uVar3 = param_4;
    }
    if ((uVar3 != 0) && (uVar1 <= param_2 - 3)) {
      pbVar5 = param_3 + (uVar3 - 1);
      while( true ) {
        iVar2 = scnprintf(param_1 + uVar1,param_2 - uVar1," %02x",bVar4);
        uVar1 = uVar1 + iVar2;
        if ((param_3 == pbVar5) || (param_2 - 3 < uVar1)) break;
        param_3 = param_3 + 1;
        bVar4 = *param_3;
      }
    }
  }
  return uVar1;
}
