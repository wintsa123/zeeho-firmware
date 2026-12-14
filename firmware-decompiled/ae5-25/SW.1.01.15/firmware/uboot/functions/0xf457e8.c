// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f3422c、FUN_00f44874、FUN_00f19c9c，使用字符串 "No current device "，并访问全局量 DAT_00f6cbc0，根据条件分支处理。
// 名称：FUN_00f457e8
// 地址：0xf457e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f457e8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_18;
  uint local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  if (_DAT_00f999dc == 0) {
    FUN_00f19ce4("No current device\n");
    uVar1 = 1;
  }
  else {
    FUN_00f19ce4("  Device %d: ",*(undefined4 *)(_DAT_00f999dc + 4));
    FUN_00f3422c(_DAT_00f999dc);
    iVar2 = FUN_00f44874(&DAT_00f6cbc0,&local_14,&local_18);
    if (iVar2 == 0) {
      FUN_00f19ce4("Filesystem:    ");
      if (DAT_00f989a8 == '\x02') {
        pcVar3 = "FAT16\n";
      }
      else if (DAT_00f989a8 == '\x03') {
        pcVar3 = "FAT32\n";
      }
      else if (DAT_00f989a8 == '\x01') {
        pcVar3 = "FAT12\n";
      }
      else {
        pcVar3 = "<<unknown>>\n";
      }
      FUN_00f19c9c(pcVar3);
      FUN_00f19ce4("Volume label:  ");
      if ((local_14 & 0xff) == 0) {
        pcVar3 = "<<no label>>\n";
      }
      else {
        FUN_00f19c9c(&local_14);
        pcVar3 = "\n";
      }
      FUN_00f19c9c(pcVar3);
      FUN_00f19ce4("Volume serial: %08x\n",local_18);
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
