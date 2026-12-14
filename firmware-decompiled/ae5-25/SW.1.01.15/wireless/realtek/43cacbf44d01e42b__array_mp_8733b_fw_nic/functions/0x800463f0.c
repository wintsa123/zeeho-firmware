// 功能：功能未能确认。向 0x802070c8 写入字，向 0x8020468c 写入字，按 a0 是否为零选择路径。
// 名称：FUN_800463f0
// 地址：0x800463f0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_800463f0(void)

{
  uRam802070c8 = *puRam802019fc & uRam80201578;
  uRam8020468c = uRam802070c8;
  return (uRam802070c8 & 0x60) != 0;
}
