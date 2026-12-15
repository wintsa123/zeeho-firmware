// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e3f0、FUN_ram_02e5e2f4、FUN_ram_02e5cf44、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4cd5e
// 地址：0x2e4cd5e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4cd5e(uint param_1)

{
  uint uVar1;
  int unaff_gp;
  ushort local_30 [12];

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 < 0xb) {
    local_30[0] = 1;
    local_30[1] = 4;
    local_30[2] = 7;
    local_30[3] = 10;
    local_30[4] = 0xd;
    local_30[5] = 0x10;
    local_30[6] = 0x13;
    local_30[7] = 0x16;
    local_30[8] = 0x19;
    local_30[9] = 0x1c;
    local_30[10] = 0x1f;
    uVar1 = FUN_ram_02e5e3f0(0x7b);
    FUN_ram_02e5e2f4(0x7b,(local_30[param_1] & 0x1f) << 5 | uVar1 & 0xfc1f);
    FUN_ram_02e5cf44(5,4,0,0);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Nlp_Comfort_Noise_Scale");
  FUN_ram_02e6869e("wrong CN Scale index: %d\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0xfffffffa;
}
