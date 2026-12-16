// 功能：向设备发送持久预留（PR）命令：构造带 SA 与 scope/type 的 CDB，调用 scsi_execute_req_flags 执行，失败时打印 PR command failed 并在需要时打印 sense 头。
// 名称：sd_pr_command
// 地址：0xc05a04e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sd_pr_command(int param_1,byte param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 param_7,byte param_8)

{
  int iVar1;
  undefined4 uVar2;
  byte abStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined4 uStack_28;
  uint uStack_24;

  uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x210) + 4);
  uStack_35 = (undefined1)param_4;
  uStack_31 = (undefined1)param_3;
  uStack_2d = (undefined1)param_6;
  uStack_37 = (undefined1)((uint)param_4 >> 0x10);
  uStack_36 = (undefined1)((uint)param_4 >> 8);
  uStack_38 = (undefined1)((uint)param_4 >> 0x18);
  uStack_48 = CONCAT31((uint3)param_2,0x5f);
  uStack_33 = (undefined1)((uint)param_3 >> 0x10);
  uStack_32 = (undefined1)((uint)param_3 >> 8);
  uStack_34 = (undefined1)((uint)param_3 >> 0x18);
  uStack_2f = (undefined1)((uint)param_6 >> 0x10);
  uStack_2e = (undefined1)((uint)param_6 >> 8);
  uStack_30 = (undefined1)((uint)param_6 >> 0x18);
  uStack_44 = 0;
  uStack_3c = 0;
  uStack_28 = 0;
  uStack_48 = (uint)CONCAT12(param_7,(undefined2)uStack_48);
  uStack_40 = 0x18;
  uStack_2c = (undefined1)((uint)param_5 >> 0x18);
  uStack_29 = (undefined1)param_5;
  uStack_24 = (uint)param_8;
  uStack_2a = (undefined1)((uint)param_5 >> 8);
  uStack_2b = (undefined1)((uint)param_5 >> 0x10);
  iVar1 = scsi_execute_req_flags(uVar2,&uStack_48,1,&uStack_38,0x18,abStack_50,1000,5,0);
  if ((iVar1 << 4 < 0) && ((abStack_50[0] & 0x70) == 0x70)) {
    sdev_prefix_printk(&DAT_c074e7f8,uVar2,0,"PR command failed: %d\n",iVar1);
    scsi_print_sense_hdr(uVar2,0,abStack_50);
    return iVar1;
  }
  return iVar1;
}
