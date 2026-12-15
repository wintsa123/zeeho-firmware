// 功能：按 SCSI 设备打印带前缀的内核日志：设备指针为空时直接返回；分配 128 字节缓冲，若有前缀则先写入“[前缀] ”（超长时告警），再格式化消息主体，最后调用 dev_printk 输出到设备并释放缓冲。
// 名称：sdev_prefix_printk
// 地址：0xc059f0c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sdev_prefix_printk(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    return;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x2080020);
  if (iVar1 == 0) {
    return;
  }
  if (param_3 == 0) {
    iVar4 = 0x80;
    iVar3 = iVar1;
  }
  else {
    uVar2 = scnprintf(iVar1,0x80,"[%s] ",param_3);
    if (0x7f < uVar2) {
      warn_slowpath_null("drivers/scsi/scsi_logging.c",0x47);
      goto LAB_c059f11a;
    }
    iVar4 = 0x80 - uVar2;
    iVar3 = iVar1 + uVar2;
  }
  vscnprintf(iVar3,iVar4,param_4);
LAB_c059f11a:
  dev_printk(param_1,param_2 + 0xe8,"%s",iVar1);
  kfree(iVar1);
  return;
}
