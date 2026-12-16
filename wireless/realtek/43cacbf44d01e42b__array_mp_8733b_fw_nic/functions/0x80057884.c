// 功能：要求位 5 清零、低四位索引匹配且启用位为 1，再依次运行两个本地例程。
// 名称：FUN_80057884
// 地址：0x80057884
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057884(byte param_1)

{
  if ((bRam80206bc9 & 0x20) == 0) {
    if (((bRam80206bd0 & 0xf) == param_1) && ((bRam80206bc4 & 1) != 0)) {
      FUN_8005834c();
      FUN_8005844c();
    }
  }
  return;
}
