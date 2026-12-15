// 功能：设置 sense 的 FIELD POINTER 字段（fixed 字节 15-17 或 descriptor TYPE2），支持基于 sense 的长度/偏移标志。
// 名称：scsi_set_sense_field_pointer
// 地址：0xc059b50c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
scsi_set_sense_field_pointer(byte *param_1,int param_2,undefined4 param_3,uint param_4,char param_5)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;

  bVar3 = (byte)((uint)param_3 >> 8);
  if ((*param_1 & 0x7f) == 0x72) {
    iVar5 = param_1[7] + 8;
    pbVar2 = (byte *)scsi_sense_desc_find(param_1,iVar5,2);
    if (pbVar2 == (byte *)0x0) {
      pbVar2 = param_1 + iVar5;
      param_1[7] = (byte)iVar5;
    }
    if (iVar5 <= param_2) {
      *pbVar2 = 2;
      if (param_5 == '\0') {
        bVar4 = 0x80;
      }
      else {
        bVar4 = 0xc0;
      }
      if (param_4 < 8) {
        bVar4 = bVar4 | (byte)param_4;
      }
      pbVar2[1] = 6;
      if (param_4 < 8) {
        bVar4 = bVar4 | 8;
      }
      pbVar2[4] = bVar4;
      pbVar2[6] = (byte)param_3;
      pbVar2[5] = bVar3;
      return 0;
    }
    uVar1 = 0xffffffea;
  }
  else if ((*param_1 & 0x7f) == 0x70) {
    uVar1 = 0;
    param_1[0x11] = (byte)param_3;
    param_1[0x10] = bVar3;
    if (param_1[7] < 0x12) {
      param_1[7] = 0x12;
    }
    if (param_5 == '\0') {
      bVar3 = 0x80;
    }
    else {
      bVar3 = 0xc0;
    }
    if (param_4 < 8) {
      bVar3 = bVar3 | (byte)param_4 | 8;
    }
    param_1[0xf] = bVar3;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
