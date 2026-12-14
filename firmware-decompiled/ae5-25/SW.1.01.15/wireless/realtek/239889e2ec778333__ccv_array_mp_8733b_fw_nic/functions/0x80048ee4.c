// 功能：功能未能确认。读取 0x802051cf 的字节，写入 s0+0x1c74 指向的字节，按 v0 是否为零选择路径，调用 0x8004b270。
// 名称：FUN_80048ee4
// 地址：0x80048ee4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048ee4(void)

{
  uint uVar1;

  if ((bRam802051cf & 0x7f) != 0) {
    uVar1 = FUN_8004b270(bRam802051d2 >> 5);
    if ((uVar1 & 2) == 0) {
      bRam80206dac = bRam80206dac & 0xfb;
      FUN_80044064(bRam802051d2 >> 5);
    }
    else {
      FUN_80044444(bRam802051d2 >> 5);
    }
  }
  return;
}
