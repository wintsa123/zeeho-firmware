// 功能：递增采样次数，以位 1 比较当前掩码读数和上次快照，按变化情况执行回调并保存新值。
// 名称：FUN_8004e0c0
// 地址：0x8004e0c0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e0c0(void)

{
  uint uVar1;

  uVar1 = *puRam80201a04 & uRam80201580;
  sRam802046a0 = sRam802046a0 + 1;
  if (((uRam802070e0 ^ uVar1) & 2) != 0) {
    FUN_8004d6e0();
    FUN_80046424();
  }
  if (((uVar1 & 2) == 0) && ((uRam802070e0 & 2) == 0)) {
    FUN_8004d6e0();
  }
  uRam802046a4 = uVar1;
  uRam802070e0 = uVar1;
  (*pcRam8020068c)(4);
  return;
}
