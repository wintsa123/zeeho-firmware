// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f071a0、FUN_00f57ed8、FUN_00f19ce4，使用字符串 "%s %s %d Error: init failed %d, %d "，并访问全局量 DAT_00f7761c，根据条件分支处理。
// 名称：FUN_00f073a8
// 地址：0xf073a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f073a8(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = 1 - param_2;
  if (1 < param_2) {
    uVar4 = 0;
  }
  if (0x800 < param_1) {
    uVar4 = uVar4 | 1;
  }
  if ((uVar4 == 0) && ((int)(param_1 + param_2) < 0x801)) {
    iVar2 = FUN_00f071a0();
    if (iVar2 == 0) {
      param_1 = DAT_00f7761c + param_1;
      iVar2 = FUN_00f57ed8(param_1);
      if (iVar2 == 0) {
        return 0;
      }
      return param_1;
    }
    pcVar1 = "%s %s %d Error: init failed %d, %d\n";
    uVar3 = 0x19c;
  }
  else {
    pcVar1 = "%s %s %d Error: extract overflow %d, %d\n";
    uVar3 = 0x197;
  }
  FUN_00f19ce4(pcVar1,"[vendordata]","sp_vd_extract_raw",uVar3,param_1,param_2);
  return 0;
}
