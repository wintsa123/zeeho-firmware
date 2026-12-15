// 功能：设置扩展响度，按 400、800、2400 选择峰值频率档。复制 104 字节增益表并更新 DSP 参数 0x3c，其他频率返回 -8。
// 名称：FUN_ram_02e4c0d8
// 地址：0x2e4c0d8
// 组件：eCos
// 反编译器：GNU objdump 2.40，按 NDS32 指令人工还原

// 0x2e47bec 把前 24 字节装入 r0 至 r5，其余 86 字节置于栈上。用按值传递的结构表达。
typedef struct {
  ushort field0;
  ushort field2;
  ushort peak;
  byte gain[104];
} LoudnessArgs;

int FUN_ram_02e4c0d8(LoudnessArgs args)
{
  uint band;
  byte *table = (byte *)(unaff_gp + 0x1098);
  FUN_ram_02d1adfc(*(uint *)(unaff_gp + 0x1088), 0xffffffff);
  switch (args.peak) {
  case 400:  band = 0; break;
  case 800:  band = 1; break;
  case 2400: band = 2; break;
  default:
    FUN_ram_02e6869e("[%s]%s:w:", "aud", "AUD_Set_Loudness_Extend");
    FUN_ram_02e6869e("invalid parameter of peak frequence\n");
    FUN_ram_02d1adb8(*(uint *)(unaff_gp + 0x1088));
    return -8;
  }

  memcpy(table, args.gain, 104);
  uint level = FUN_ram_02e5e3f0(0x3d) & 0xff;
  if (level > 206) level = 206;
  // 0x2e4c18a 至 0x2e4c18e 从表尾往前取值，两个相邻等级共用一项。
  uint value = table[103 - (level >> 1)] << 8;
  value |= 0x20 | (args.field0 << 3) | (args.field2 << 2) | band;
  FUN_ram_02e5e2f4(0x3c, (ushort)value);
  FUN_ram_02e5cf44(5, 4, 0, 0);
  FUN_ram_02e6869e("[%s]%s:", "aud", "AUD_Set_Loudness_Extend");
  FUN_ram_02e6869e("Set Loudness Extend \n");
  FUN_ram_02d1adb8(*(uint *)(unaff_gp + 0x1088));
  return 0;
}
