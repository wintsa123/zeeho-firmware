// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19c9c、FUN_00f19ce4、FUN_00f34a88，使用字符串 "## Unknown partition table "，并访问全局量 DAT_00f6b6dd，按多分支选择处理路径。
// 名称：FUN_00f34478
// 地址：0xf34478
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f34478(undefined4 *param_1)

{
  char *pcVar1;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  undefined4 uVar2;

  if (*(char *)(param_1 + 2) != '\x02') {
    FUN_00f19c9c("## Unknown partition table\n");
    return;
  }
  FUN_00f19c9c("\nPartition Map for ");
  switch(*param_1) {
  case 1:
    pcVar1 = "IDE";
    break;
  case 2:
    pcVar1 = "SCSI";
    break;
  case 3:
    pcVar1 = "ATAPI";
    break;
  case 4:
    pcVar1 = "USB";
    break;
  case 5:
    pcVar1 = "DOC";
    break;
  case 6:
    pcVar1 = "MMC";
    break;
  default:
    pcVar1 = "UNKNOWN";
    break;
  case 8:
    pcVar1 = "SATA";
    break;
  case 9:
    pcVar1 = "HOST";
  }
  FUN_00f19c9c(pcVar1);
  FUN_00f19ce4(" device %d  --   Partition Type: %s\n\n",param_1[1],&DAT_00f6b6dd);
  uVar2 = extraout_r1;
  FUN_00f19ce4("Part\tStart Sector\tNum Sectors\tUUID\t\tType\n");
  FUN_00f34a88(param_1,0,0,1,0,uVar2,unaff_r4,unaff_lr);
  return;
}
