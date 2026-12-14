// 功能：通过地址 0x80200174 中的指针转交处理，传入 0x802051dd,0,7。
// 名称：FUN_800426e8
// 地址：0x800426e8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800426e8(void)

{
  (*pcRam80200174)(0x802051dd,0,7);
  return;
}
