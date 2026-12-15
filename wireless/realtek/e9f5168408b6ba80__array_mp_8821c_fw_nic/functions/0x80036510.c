// 功能：根据可用候选数设置两项或三项候选记录。
// 名称：FUN_80036510
// 地址：0x80036510
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106510。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80036510(char *param_1)

{
  cRam80202cbb = *param_1;
  cRam80202cbc = param_1[1];
  if (cRam80202cbb == '\x03') {
    cRam80202cb8 = param_1[2];
    cRam80202cb9 = param_1[3];
    cRam80202cba = param_1[4];
    if ((uRam80202e28 & 0x2000) != 0) {
      FUN_800364d4(0x8003eb44,cRam80202cb8,cRam80202cb9,cRam80202cba);
    }
  }
  else if (cRam80202cbb == '\x02') {
    cRam80202cb8 = param_1[2];
    cRam80202cb9 = param_1[3];
    cRam80202cba = -1;
    if ((uRam80202e28 & 0x2000) != 0) {
      FUN_800364d4(0x8003eb74,cRam80202cb8,cRam80202cb9);
    }
  }
  uRam80202cbe = 1;
  uRam80202cbd = 0;
  return;
}
