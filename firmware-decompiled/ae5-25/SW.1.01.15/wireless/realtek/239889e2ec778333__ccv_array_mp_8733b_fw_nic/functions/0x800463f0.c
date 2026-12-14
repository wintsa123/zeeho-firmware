// 功能：功能未能确认。向 0x802070e0 写入字，向 0x802046a4 写入字，按 a0 是否为零选择路径。
// 名称：FUN_800463f0
// 地址：0x800463f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_800463f0(void)

{
  uRam802070e0 = *puRam80201a04 & uRam80201580;
  uRam802046a4 = uRam802070e0;
  return (uRam802070e0 & 0x60) != 0;
}
