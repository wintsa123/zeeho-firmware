// 功能：要求位 5 清零、低四位索引匹配且启用位为 1，再依次运行两个本地例程。
// 名称：FUN_800578a4
// 地址：0x800578a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800578a4(byte param_1)

{
  if ((bRam80206be1 & 0x20) == 0) {
    if (((bRam80206be8 & 0xf) == param_1) && ((bRam80206bdc & 1) != 0)) {
      FUN_800584b0();
      FUN_800585b0();
    }
  }
  return;
}
