// 功能：功能未能确认。读写 0x80206b8c 的字，按 a2 是否为零选择路径。
// 名称：FUN_8004dbd4
// 地址：0x8004dbd4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004dbd4(char param_1,char param_2)

{
  uint uVar1;

  uVar1 = uRam8020183c;
  if (*pcRam80201834 != '\0') {
    *puRam80201838 = *puRam80201838 | uRam8020183c;
    uRam80206b8c = uRam80206b8c | uVar1;
    return;
  }
  *pcRam80201834 = param_1;
  if (param_2 != '\0') {
    *pbRam80201840 = *pbRam80201840 ^ 0x80;
  }
  return;
}
