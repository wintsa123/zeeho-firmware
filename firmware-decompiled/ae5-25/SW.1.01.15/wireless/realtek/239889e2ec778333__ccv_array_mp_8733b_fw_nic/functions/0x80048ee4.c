// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004b270、FUN_80044064、FUN_80044444，根据条件分支处理。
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
