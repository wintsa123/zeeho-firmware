// 功能：解析并打印 sense 头：调用 scsi_normalize_sense 解析缓冲，在设备头上输出 Sense Key、追加 current/deferred/descriptor 标记及 ASC/ASCQ 等字段。
// 名称：scsi_log_print_sense_hdr
// 地址：0xc059f4c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scsi_log_print_sense_hdr(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  bool bVar11;

  iVar3 = kmem_cache_alloc(_DAT_c08424b0,0x2080020);
  if (iVar3 != 0) {
    iVar4 = sdev_format_header_constprop_0(iVar3,param_2,param_3);
    iVar9 = 0x80 - iVar4;
    iVar4 = iVar3 + iVar4;
    iVar5 = scnprintf(iVar4,iVar9,"Sense Key : ");
    iVar6 = scnprintf(iVar5 + iVar4,iVar9 - iVar5,"0x%x ",param_4[1]);
    iVar5 = iVar5 + iVar6;
    if (*param_4 < 0x70) {
      iVar6 = scnprintf(iVar4 + iVar5,iVar9 - iVar5);
      bVar1 = *param_4;
    }
    else {
      pcVar8 = "[current] ";
      if ((*param_4 & 1) != 0) {
        pcVar8 = "[deferred] ";
      }
      iVar6 = scnprintf(iVar4 + iVar5,iVar9 - iVar5,pcVar8);
      bVar1 = *param_4;
    }
    if (0x71 < bVar1) {
      scnprintf(iVar6 + iVar5 + iVar4,iVar9 - (iVar6 + iVar5),"[descriptor] ");
    }
    dev_printk(&DAT_c074e7f8,param_1 + 0xe8,"%s",iVar3);
    kfree(iVar3);
    iVar3 = kmem_cache_alloc(_DAT_c08424b0,0x2080020);
    if (iVar3 != 0) {
      iVar4 = sdev_format_header_constprop_0(iVar3,param_2,param_3);
      bVar1 = param_4[2];
      bVar2 = param_4[3];
      bVar11 = (bVar1 & 0x80) == 0;
      if (bVar11) {
        param_4 = (byte *)0x0;
      }
      iVar5 = 0x80 - iVar4;
      pbVar10 = (byte *)(iVar3 + iVar4);
      pbVar7 = pbVar10;
      iVar4 = iVar5;
      if (!bVar11) {
        param_4 = (byte *)scnprintf(pbVar10,iVar5,"<<vendor>>");
        pbVar7 = param_4 + (int)pbVar10;
        iVar4 = iVar5 - (int)param_4;
      }
      iVar4 = scnprintf(pbVar7,iVar4,&DAT_c076c96c,bVar1);
      param_4 = param_4 + iVar4;
      if ((bVar2 & 0x80) != 0) {
        iVar4 = scnprintf(pbVar10 + (int)param_4,iVar5 - (int)param_4,"<<vendor>>");
        param_4 = param_4 + iVar4;
      }
      scnprintf(pbVar10 + (int)param_4,iVar5 - (int)param_4,"ASCQ=0x%x ",bVar2);
      dev_printk(&DAT_c074e7f8,param_1 + 0xe8,"%s",iVar3);
      kfree(iVar3);
      return;
    }
  }
  return;
}
