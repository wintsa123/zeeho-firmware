// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coproc_movefrom_Main_ID、FUN_00f58d88、FUN_00f19ce4、FUN_00f3504c、FUN_00f003c0，使用字符串 "Cortex-A%u"，并访问全局量 LAB_00f5eae4_1，根据条件分支处理。
// 名称：FUN_00f05900
// 地址：0xf05900
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f05900(void)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [36];

  uVar4 = coproc_movefrom_Main_ID();
  uVar4 = uVar4 >> 4;
  uVar3 = uVar4 & 0xfff;
  if ((uVar4 & 0xff0) == 0xc00) {
    uVar3 = uVar4 & 0xf;
    pcVar2 = "Cortex-A%u";
  }
  else {
    pcVar2 = "ARM%x";
    if (0x9ff < uVar3) {
      uVar3 = uVar3 + 0x600;
    }
  }
  FUN_00f58d88(auStack_28,pcVar2,uVar3);
  FUN_00f19ce4("CPU:     %s\n",auStack_28);
  FUN_00f3504c(0,&LAB_00f5eae4_1);
  uVar1 = FUN_00f003c0();
  uVar1 = FUN_00f58e68(uVar1,1000000);
  FUN_00f19ce4("SYS:     %lu MHz\n",uVar1);
  return 0;
}
