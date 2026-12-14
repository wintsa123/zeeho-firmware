// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f19c9c、FUN_00f58e68、GB，使用字符串 "not available "，并访问全局量 LAB_00f34404，按多分支选择处理路径。
// 名称：FUN_00f3422c
// 地址：0xf3422c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3422c(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  if (*(char *)((int)param_1 + 0xb) == -1) {
    pcVar1 = "not available\n";
    goto LAB_00f34404;
  }
  switch(*param_1) {
  case 0:
    pcVar1 = "device type unknown\n";
    goto LAB_00f34404;
  case 1:
  case 3:
  case 8:
    pcVar1 = "Model: %s Firm: %s Ser#: %s\n";
    goto LAB_00f342b4;
  case 2:
    FUN_00f19ce4("(%d:%d) Vendor: %s Prod.: %s Rev: %s\n",*(undefined1 *)((int)param_1 + 9),
                 *(undefined1 *)((int)param_1 + 10),param_1 + 7,(int)param_1 + 0x45,
                 (int)param_1 + 0x5a);
    break;
  case 4:
  case 6:
  case 7:
    pcVar1 = "Vendor: %s Rev: %s Prod: %s\n";
LAB_00f342b4:
    FUN_00f19ce4(pcVar1,param_1 + 7,(int)param_1 + 0x5a,(int)param_1 + 0x45);
    break;
  case 5:
    pcVar1 = "device type DOC\n";
    goto LAB_00f34404;
  case 9:
    FUN_00f19c9c("host device\n");
    break;
  default:
    FUN_00f19ce4("Unhandled device type: %i\n");
    return;
  }
  FUN_00f19c9c("            Type: ");
  if (*(char *)(param_1 + 3) != '\0') {
    FUN_00f19c9c("Removable ");
  }
  switch(*(byte *)((int)param_1 + 0xb) & 0x1f) {
  case 0:
    pcVar1 = "Hard Disk";
    break;
  case 1:
    pcVar1 = "Tape";
    break;
  default:
    FUN_00f19ce4("# %02X #");
    goto LAB_00f34370;
  case 5:
    pcVar1 = "CD ROM";
    break;
  case 7:
    pcVar1 = "Optical Device";
  }
  FUN_00f19c9c(pcVar1);
LAB_00f34370:
  FUN_00f19c9c(&DAT_00f61c7c);
  iVar7 = param_1[4];
  if ((iVar7 != 0) && (uVar6 = param_1[5], uVar6 != 0)) {
    uVar4 = iVar7 * (uVar6 >> 9);
    uVar5 = uVar4 >> 0xb;
    uVar5 = uVar5 * 10 + ((uVar4 + uVar5 * -0x800) * 10 >> 0xb);
    iVar2 = FUN_00f58e68(uVar5,10);
    iVar3 = FUN_00f58e68(uVar5 >> 10,10);
    FUN_00f19ce4("            Capacity: %ld.%ld MB = %ld.%ld GB (%ld x %ld)\n",iVar2,
                 uVar5 + iVar2 * -10,iVar3,(uVar5 >> 10) + iVar3 * -10,iVar7,uVar6);
    return;
  }
  pcVar1 = "            Capacity: not available\n";
LAB_00f34404:
  FUN_00f19c9c(pcVar1);
  return;
}
