// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80102908、FUN_80103ce8、FUN_800339ac、FUN_80107f2c，操作全局量 LAB_800392ba，根据条件分支处理。
// 名称：FUN_801091d4
// 地址：0x801091d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800391d4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801091d4(byte param_1)

{
  int iVar1;
  ushort uVar2;

  if (((bRam80207efb & 1) != 0) && ((bRam80207efb >> 1 & 7) == param_1)) {
    uRam80207f08 = *puRam8003e784;
    uRam80207f04 = *puRam8003e780;
  }
  iVar1 = FUN_80102908(param_1);
  if (iVar1 == 0) {
    return;
  }
  if ((((bRam802044d2 & 1) == 0) && ((bRam8020837c & 1) == 0)) ||
     ((cRam802044d6 != '\x02' && (cRam80208397 != '\x02')))) {
    if ((((bRam8020453c & 0x7f) != 0) || ((bRam802044d2 & 1) != 0)) || ((bRam8020837c & 1) != 0)) {
      if (cRam80204544 == '\x02') goto LAB_800392ba;
      FUN_80103ce8(param_1);
    }
    if ((cRam80207eeb == '\0') && ((bRam80207dc5 & 7) == param_1)) {
      FUN_800339ac(param_1);
    }
  }
LAB_800392ba:
  if (((bRam80207eed & 1) != 0) && (param_1 == bRam80207eed >> 5)) {
    uVar2 = bRam80207ef0 & 0x7f;
    if ((char)-((char)bRam80207ef0 >> 7) == '\0') {
      uVar2 = uVar2 * 0x20 - 0x30;
    }
    bRam80207f34 = bRam80207eee & 0x7f;
    bRam80207f35 = bRam80207eed >> 1 & 1;
    bRam80207f38 = bRam80207eef >> 7;
    bRam80207f37 = bRam80207eed >> 3 & 1;
    bRam80207f36 = bRam80207eed >> 2 & 1;
    uRam80207f39 = 0;
    FUN_80107f2c(-((char)bRam80207ef0 >> 7),uVar2,bRam80207eef & 0x7f);
  }
  return;
}
