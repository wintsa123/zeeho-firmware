// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f58d88、FUN_00f19ce4、FUN_00f0a0c4，使用字符串 "read"，并访问全局量 DAT_00f5f7e8，根据条件分支处理。
// 名称：FUN_00f06764
// 地址：0xf06764
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f06764(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 auStack_120 [260];

  pcVar3 = "read";
  FUN_00f57fa0(auStack_120,0,0xff);
  FUN_00f58d88(auStack_120,"nand %s 0x%x 0x%x 0x%x");
  FUN_00f19ce4(&DAT_00f5f7e8,auStack_120);
  iVar1 = FUN_00f0a0c4(auStack_120,0);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_4 == 0) {
      pcVar3 = "write";
    }
    FUN_00f19ce4("%s %s %d Error: %s nand error, nand_offset = 0x%x\n","[vendordata]",
                 "sp_vd_nand_io_cmd",0x1b4,pcVar3,param_2);
    FUN_00f57fa0(param_1,0,param_3);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
