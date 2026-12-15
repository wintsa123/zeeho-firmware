// 功能：发送 REPORT SUPPORTED OPERATION CODES 维护命令判断设备是否支持某 SCSI opcode。
// 名称：scsi_report_opcode
// 地址：0xc0595374
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_report_opcode(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  byte bStack_30;
  char cStack_2f;
  byte bStack_2e;
  char cStack_2d;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;

  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xaa) << 0x1e)) && (5 < *(byte *)(param_1 + 0x65))) {
    __memzero(&uStack_28,0x10);
    uStack_28 = 0xa3;
    uStack_27 = 0xc;
    uStack_26 = 1;
    uStack_21 = (undefined1)((uint)param_3 >> 0x10);
    uStack_20 = (undefined1)((uint)param_3 >> 8);
    uStack_1f = (undefined1)param_3;
    uStack_22 = (undefined1)((uint)param_3 >> 0x18);
    uStack_25 = param_4;
    if (param_3 != 0) {
      __memzero(param_2,param_3);
    }
    iVar1 = scsi_execute_req_flags(param_1,&uStack_28,2,param_2,param_3,&bStack_30,3000,3,0);
    if ((((iVar1 == 0) || ((bStack_30 & 0x70) != 0x70)) || (cStack_2f != '\x05')) ||
       (((bStack_2e & 0xfb) != 0x20 || (cStack_2d != '\0')))) {
      return (uint)((*(byte *)(param_2 + 1) & 3) == 3);
    }
  }
  return 0xffffffea;
}
