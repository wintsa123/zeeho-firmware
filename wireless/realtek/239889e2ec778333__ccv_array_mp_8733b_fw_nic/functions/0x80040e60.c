// 功能：通过 0x80200174 槽初始化 100 字节区域，设置 1 和 0x30 两个状态值并注册第 0 项回调。
// 名称：FUN_80040e60
// 地址：0x80040e60
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80040e60(void)

{
  (*pcRam80200174)(0x80202d00,0,100);
  uRam80202d2c = 1;
  uRam80202d2e = 0x30;
  FUN_80040e3c(0,0x80057c9d);
  return;
}
