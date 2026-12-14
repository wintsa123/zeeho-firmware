// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57e6c、FUN_00f58b4c、FUN_00f19ce4，使用字符串 "nand"，并访问全局量 DAT_00f63acc，根据条件分支处理。
// 名称：FUN_00f11bb8
// 地址：0xf11bb8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f11bb8(byte *param_1,undefined4 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  byte *pbVar4;
  byte *local_1c;
  undefined1 *puStack_18;

  *param_3 = 0;
  pbVar4 = param_1;
  local_1c = param_1;
  puStack_18 = param_3;
  iVar2 = FUN_00f57e6c(param_1,"nand",4,0,param_1);
  if (iVar2 == 0) {
    *param_3 = 2;
    local_1c = local_1c + 4;
  }
  else {
    iVar2 = FUN_00f57e6c(local_1c,&DAT_00f63acc,3,extraout_r3,pbVar4);
    if (iVar2 == 0) {
      *param_3 = 1;
      local_1c = local_1c + 3;
    }
    else {
      iVar2 = FUN_00f57e6c(local_1c,"onenand",7,extraout_r3_00,pbVar4);
      if (iVar2 != 0) {
        pcVar3 = "incorrect device type in %s\n";
        goto LAB_00f11c74;
      }
      *param_3 = 4;
      local_1c = local_1c + 7;
    }
  }
  if (((&DAT_00f5df90)[*local_1c] & 4) != 0) {
    uVar1 = FUN_00f58b4c(local_1c,&local_1c,0);
    *param_4 = uVar1;
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    *param_2 = local_1c;
    return 0;
  }
  pcVar3 = "incorrect device number in %s\n";
LAB_00f11c74:
  FUN_00f19ce4(pcVar3,param_1);
  return 1;
}
