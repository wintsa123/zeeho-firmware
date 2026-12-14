// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_8004e160
// 地址：0x8004e160
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e160(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;

  bRam80205263 = bRam80205263 & 0xfe | *param_1 & 1;
  bRam80205264 = param_1[1];
  if ((*param_1 & 1) == 0) {
    pbVar2 = (byte *)((uint)param_1[1] * 0x28 + iRam802018c8);
    bVar1 = *pbVar2 & 0xbf;
  }
  else {
    pbVar2 = (byte *)((uint)param_1[1] * 0x28 + iRam802018c8);
    bVar1 = *pbVar2 | 0x40;
  }
  *pbVar2 = bVar1;
  return;
}
