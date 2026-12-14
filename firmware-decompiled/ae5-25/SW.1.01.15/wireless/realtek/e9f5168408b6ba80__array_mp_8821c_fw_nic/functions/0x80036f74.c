// 功能：解析 CCX 主机命令的启用字段与测量周期，更新测量配置。
// 名称：FUN_80036f74
// 地址：0x80036f74
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106f74。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80036f74(byte *param_1)

{
  bRam80208373 = *param_1 & 0x80;
  bRam80208370 = *param_1 & 0xf;
  bRam80208371 = param_1[1];
  uRam80208372 = 0;
  sRam80208376 = (short)(1 << bRam80208370 + 1) + -1;
  FUN_80036ee8();
  if ((uRam80202e28 & 0x8000) != 0) {
    FUN_800364d4(0x8003ed2c,param_1[1],*param_1,sRam80208376);
  }
  return;
}
