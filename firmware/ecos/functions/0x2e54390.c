// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf44、FUN_ram_02e6869e、parameter、FUN_ram_02d1adb8，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e54390
// 地址：0x2e54390
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e54390(uint param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if ((param_1 & 1) != 0) {
    FUN_ram_02e5cf44(6,7,0,0);
  }
  if ((param_1 & 2) != 0) {
    FUN_ram_02e5cf44(6,10,0,0);
  }
  if ((param_1 & 4) != 0) {
    FUN_ram_02e5cf44(6,7,0,0);
    FUN_ram_02e5cf44(6,10,0,0);
  }
  if ((param_1 & 8) != 0) {
    FUN_ram_02e5cf44(0xb,0,0,0);
  }
  if ((param_1 & 0x10) != 0) {
    FUN_ram_02e5cf44(6,0xf,0,0);
  }
  uVar1 = 0;
  if ((param_1 & 0x1b) == 0) {
    FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Demute_With_Ramp",
                     0x2acf);
    FUN_ram_02e6869e("invalid parameter (0x%x)\n",param_1);
    uVar1 = 0xfffffff8;
  }
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Demute_With_Ramp");
  FUN_ram_02e6869e("demute mode ID: (0x%x)\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return uVar1;
}
