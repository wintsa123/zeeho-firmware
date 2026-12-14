// 功能：状态高四位为零时，将缓存字节与参数 0、0x18、0 传入 0x80200218 槽，再经 0x8020022c 通知。
// 名称：FUN_80045158
// 地址：0x80045158
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045158(void)

{
  if (*pbRam80201818 >> 4 == 0) {
    (*pcRam80200218)(uRam802051bd,0,0x18,0);
    (*pcRam8020022c)();
  }
  return;
}
