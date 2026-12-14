// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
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
