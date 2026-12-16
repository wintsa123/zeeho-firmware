// 功能：在 sense 数据中写入 INFORMATION 字段：fixed 格式写字节 3-6，descriptor 格式追加/查 TYPE0 描述符；缓冲不足返回 -EINVAL。
// 名称：scsi_set_sense_information
// 地址：0xc059b468
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_set_sense_information(byte *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar2;
  byte bVar1;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;

  bVar6 = *param_1 & 0x7f;
  bVar1 = (byte)((uint)param_3 >> 0x10);
  bVar2 = (byte)((uint)param_3 >> 0x18);
  bVar3 = (byte)((uint)param_3 >> 8);
  if (bVar6 == 0x72) {
    bVar6 = param_1[7];
    iVar7 = bVar6 + 8;
    pbVar5 = (byte *)scsi_sense_desc_find(param_1,iVar7,0,param_4,param_4);
    if (pbVar5 == (byte *)0x0) {
      pbVar5 = param_1 + iVar7;
      param_1[7] = bVar6 + 0xc;
    }
    if ((int)(bVar6 + 0xc) <= param_2) {
      pbVar5[0xb] = (byte)param_3;
      *pbVar5 = 0;
      pbVar5[3] = 0;
      pbVar5[2] = 0x80;
      pbVar5[5] = (byte)((uint)param_4 >> 0x10);
      pbVar5[4] = (byte)((uint)param_4 >> 0x18);
      pbVar5[6] = (byte)((uint)param_4 >> 8);
      pbVar5[7] = (byte)param_4;
      pbVar5[1] = 10;
      pbVar5[9] = bVar1;
      pbVar5[8] = bVar2;
      pbVar5[10] = bVar3;
      return 0;
    }
    uVar4 = 0xffffffea;
  }
  else if (bVar6 == 0x70) {
    uVar4 = 0;
    bVar6 = 0x70;
    if (param_4 == 0) {
      bVar6 = *param_1 | 0x80;
    }
    param_1[6] = (byte)param_3;
    *param_1 = bVar6;
    param_1[3] = bVar2;
    param_1[4] = bVar1;
    param_1[5] = bVar3;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
