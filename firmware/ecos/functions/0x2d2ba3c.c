// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2b9ae，操作全局量 LAB_ram_02d2baae、LAB_ram_02d2babe，按多分支选择处理路径。
// 名称：FUN_ram_02d2ba3c
// 地址：0x2d2ba3c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2ba3c(undefined4 param_1)

{
  FUN_ram_02d2b9ae();
  switch(param_1) {
  case 0:
    _DAT_ram_9c010404 = 1;
    _DAT_ram_9c01040c = 0;
    goto LAB_ram_02d2baae;
  case 1:
  case 3:
  case 6:
    _DAT_ram_9c010404 = 0;
    _DAT_ram_9c01040c = 6;
    break;
  case 2:
    _DAT_ram_9c010404 = 1;
    _DAT_ram_9c01040c = 6;
    break;
  case 4:
    _DAT_ram_9c010404 = 0;
    _DAT_ram_9c010608 = 0x54;
    goto LAB_ram_02d2babe;
  case 5:
    _DAT_ram_9c010404 = 1;
    _DAT_ram_9c01040c = 0;
    break;
  default:
    goto switchD_ram_02d2ba64_caseD_7;
  case 9:
  case 10:
    _DAT_ram_9c010404 = 1;
    _DAT_ram_9c010724 = 0;
    goto switchD_ram_02d2ba64_caseD_7;
  }
  _DAT_ram_9c0107c4 = 0;
LAB_ram_02d2baae:
  _DAT_ram_9c010c78 = 0x87;
  _DAT_ram_9c010cc4 = 0x42;
LAB_ram_02d2babe:
  _DAT_ram_9c010724 = 0x20;
switchD_ram_02d2ba64_caseD_7:
  _DAT_ram_9c010cec = 0x70;
  return;
}
