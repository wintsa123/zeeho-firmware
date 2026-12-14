// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0a0c4、FUN_00f58d88、FUN_00f19ce4、FUN_00f58054、FUN_00f58b4c，使用字符串 "nand info && nand bad"，并访问全局量 DAT_00f72c24，根据条件分支处理。
// 名称：FUN_00f20984
// 地址：0xf20984
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f20984(int param_1)

{
  int iVar1;
  undefined1 auStack_110 [256];

  if (((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) || (_DAT_9e839408 == 0xff)
     ) {
    if (DAT_00f72c24 == -1) {
      FUN_00f0a0c4("nand info && nand bad",0);
      FUN_00f58d88(auStack_110,"nand read 0x%x 0x00 0x0100 && md.b 0x%x 0x0100",0x1800000,0x1800000)
      ;
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_110);
      FUN_00f0a0c4(auStack_110,0);
      iVar1 = FUN_00f58054(0x1800000,"isp_retry_cnt=",0xe);
      if (iVar1 == 0) {
        DAT_00f72c24 = FUN_00f58b4c(0x180000e,0,10);
      }
      else {
        DAT_00f72c24 = 0;
      }
      FUN_00f19ce4("init: isp_retry_cnt = %u\n",DAT_00f72c24);
    }
    if (param_1 != 0) {
      DAT_00f72c24 = param_1 + DAT_00f72c24;
      FUN_00f19ce4("write isp_retry_cnt = %u to NAND\n");
      FUN_00f0a0c4("nand erase 0x00 0x0100",0);
      FUN_00f57fa0(0x1800000,0,0x100);
      FUN_00f58d88(0x1800000,"%s%u ","isp_retry_cnt=",DAT_00f72c24);
      FUN_00f58d88(auStack_110,"nand write 0x%x 0x00 0x0100",0x1800000);
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_110);
      FUN_00f0a0c4(auStack_110,0);
    }
  }
  else {
    if (DAT_00f72c24 == -1) {
      DAT_00f72c24 = 0;
      FUN_00f19ce4("init: isp_retry_cnt = %u\n",0);
      FUN_00f0a0c4("nand info && nand bad",0);
    }
    if (param_1 != 0) {
      DAT_00f72c24 = param_1 + DAT_00f72c24;
    }
  }
  return DAT_00f72c24;
}
