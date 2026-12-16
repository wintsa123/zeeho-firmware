// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、FUN_ram_02d1adb8、FUN_ram_02e5e2f4、FUN_ram_02e5cf44，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4bfc6
// 地址：0x2e4bfc6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4bfc6(uint param_1,undefined *param_2)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_2 == (undefined *)0x320) {
    uVar1 = 1;
  }
  else if (param_2 == (undefined *)0x960) {
    uVar1 = 2;
  }
  else {
    if (param_2 != &bpam0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Loudness");
      FUN_ram_02e6869e("invalid parameter of peak frequence\n");
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
    uVar1 = 0;
  }
  FUN_ram_02e5e2f4(0x3c,((param_1 & 0xffff) << 3 | (param_1 >> 0x10) << 2) & 0xffff | uVar1);
  FUN_ram_02e5cf44(5,4,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
