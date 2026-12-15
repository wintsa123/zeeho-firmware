// 功能：打印 SCSI sense 信息：能归一化时调用头打印函数，否则把原始 sense 数据按每行 16 字节十六进制转储经 dev_printk 输出。
// 名称：scsi_log_print_sense
// 地址：0xc059f66c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scsi_log_print_sense(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [12];

  iVar1 = scsi_normalize_sense(param_4,param_5,auStack_30);
  if (iVar1 == 0) {
    iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x2080020);
    if (iVar1 != 0) {
      if (0 < param_5) {
        iVar5 = 0;
        do {
          iVar2 = sdev_format_header_constprop_0(iVar1,param_2,param_3);
          iVar4 = param_5 - iVar5;
          if (0xf < iVar4) {
            iVar4 = 0x10;
          }
          iVar3 = param_4 + iVar5;
          iVar5 = iVar5 + 0x10;
          hex_dump_to_buffer(iVar3,iVar4,0x10,1,iVar1 + iVar2,0x80 - iVar2,0);
          dev_printk(&DAT_c074e7f8,param_1 + 0xe8,"%s",iVar1);
        } while (iVar5 < param_5);
      }
      kfree(iVar1);
      return;
    }
  }
  else {
    scsi_log_print_sense_hdr(param_1,param_2,param_3,auStack_30);
  }
  return;
}
