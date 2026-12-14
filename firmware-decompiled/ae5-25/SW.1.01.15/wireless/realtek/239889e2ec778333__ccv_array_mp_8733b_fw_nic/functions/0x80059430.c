// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004fba4，根据条件分支处理。
// 名称：FUN_80059430
// 地址：0x80059430
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059430(void)

{
  if ((bRam80206bc0 & 1) != 0) {
    bRam80206bbc = bRam80206bbc | 1;
    if ((bRam80206bc0 & 2) != 0) {
      FUN_8004fba4();
    }
  }
  return;
}
