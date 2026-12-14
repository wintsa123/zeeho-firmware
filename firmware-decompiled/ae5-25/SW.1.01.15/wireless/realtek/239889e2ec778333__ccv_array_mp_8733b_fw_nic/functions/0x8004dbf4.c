// 功能：功能未能确认。读写 0x80206ba4 的字，按 a2 是否为零选择路径。
// 名称：FUN_8004dbf4
// 地址：0x8004dbf4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004dbf4(char param_1,char param_2)

{
  uint uVar1;

  uVar1 = uRam80201844;
  if (*pcRam8020183c != '\0') {
    *puRam80201840 = *puRam80201840 | uRam80201844;
    uRam80206ba4 = uRam80206ba4 | uVar1;
    return;
  }
  *pcRam8020183c = param_1;
  if (param_2 != '\0') {
    *pbRam80201848 = *pbRam80201848 ^ 0x80;
  }
  return;
}
