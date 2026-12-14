// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f14a90，使用字符串 "Human Interface, Subclass:"，并访问全局量 LAB_00f14ba4，按多分支选择处理路径。
// 名称：FUN_00f14b4c
// 地址：0xf14b4c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f14b4c(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;

  if (param_1 == 3) {
    FUN_00f19ce4("Human Interface, Subclass: ");
    if (param_2 == 0) {
LAB_00f14ba4:
      pcVar1 = "None";
      goto LAB_00f14ba8;
    }
    if (param_2 == 1) {
      FUN_00f19ce4("Boot ");
      if (param_3 == 1) {
        pcVar1 = "Keyboard";
        goto LAB_00f14ba8;
      }
      if (param_3 == 0) goto LAB_00f14ba4;
      if (param_3 == 2) {
        pcVar1 = "Mouse";
        goto LAB_00f14ba8;
      }
    }
  }
  else {
    if (param_1 != 8) {
      if (param_1 != 0) {
        uVar2 = FUN_00f14a90(param_1);
        FUN_00f19ce4("%s",uVar2);
        return;
      }
      pcVar1 = "See Interface";
      goto LAB_00f14ba8;
    }
    FUN_00f19ce4("Mass Storage, ");
    switch(param_2) {
    case 1:
      pcVar1 = "RBC ";
      break;
    case 2:
      pcVar1 = "SFF-8020i (ATAPI)";
      break;
    case 3:
      pcVar1 = "QIC-157 (Tape)";
      break;
    case 4:
      pcVar1 = "UFI";
      break;
    case 5:
      pcVar1 = "SFF-8070";
      break;
    case 6:
      pcVar1 = "Transp. SCSI";
      break;
    default:
      pcVar1 = "reserved";
    }
    FUN_00f19ce4(pcVar1);
    FUN_00f19ce4(", ");
    if (param_3 == 1) {
      pcVar1 = "Command/Bulk";
      goto LAB_00f14ba8;
    }
    if (param_3 == 0) {
      pcVar1 = "Command/Bulk/Int";
      goto LAB_00f14ba8;
    }
    if (param_3 == 0x50) {
      pcVar1 = "Bulk only";
      goto LAB_00f14ba8;
    }
  }
  pcVar1 = "reserved";
LAB_00f14ba8:
  FUN_00f19ce4(pcVar1);
  return;
}
