// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e552d2、FUN_ram_02e6869e、FUN_ram_02e5e2f4、FUN_ram_02e5cf44，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e53b9e
// 地址：0x2e53b9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e53b9e(uint param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar1 = FUN_ram_02e552d2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_DspDacPgaCtrl");
    FUN_ram_02e6869e("Do not use DAC PGA gain\n");
  }
  else {
    if ((param_1 & 0xff) == 0) {
      FUN_ram_02e5e2f4(0x53,0);
      *(undefined4 *)(unaff_gp + 0x1110) = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = ((param_1 & 0xff) << 9 | (param_1 >> 0x10 & 0xff) << 4 | param_1 >> 8 & 0xff |
              (param_1 >> 0x18) << 10) & 0xffff;
      FUN_ram_02e5e2f4(0x53,uVar2);
      *(undefined4 *)(unaff_gp + 0x1110) = 1;
    }
    FUN_ram_02e5cf44(5,5,0x53,uVar2);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
