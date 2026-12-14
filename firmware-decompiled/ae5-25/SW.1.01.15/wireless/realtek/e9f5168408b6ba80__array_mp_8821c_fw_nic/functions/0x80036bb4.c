// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800390e4，根据条件分支处理。
// 名称：FUN_80036bb4
// 地址：0x80036bb4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80106bb4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80036bb4(char *param_1)

{
  char cVar1;

  cRam80202cc0 = *param_1;
  cVar1 = param_1[5];
  uRam80202e28 = (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 |
                 (uint)(byte)param_1[1] | (uint)(byte)param_1[2] << 8;
  if ((cRam80202cc0 != '\0') && ((param_1[1] & 1U) != 0)) {
    cRam80202cc1 = cVar1;
    cRam80202cc2 = param_1[6];
    if (cVar1 != '\0') {
      FUN_800390e4();
    }
  }
  return;
}
