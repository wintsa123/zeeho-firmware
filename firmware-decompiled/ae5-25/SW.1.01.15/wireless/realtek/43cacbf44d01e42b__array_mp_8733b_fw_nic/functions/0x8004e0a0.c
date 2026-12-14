// 功能：递增采样次数，以位 1 比较当前掩码读数和上次快照，按变化情况执行回调并保存新值。
// 名称：FUN_8004e0a0
// 地址：0x8004e0a0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e0a0(void)

{
  uint uVar1;

  uVar1 = *puRam802019fc & uRam80201578;
  sRam80204688 = sRam80204688 + 1;
  if (((uRam802070c8 ^ uVar1) & 2) != 0) {
    FUN_8004d6c0();
    FUN_80046424();
  }
  if (((uVar1 & 2) == 0) && ((uRam802070c8 & 2) == 0)) {
    FUN_8004d6c0();
  }
  uRam8020468c = uVar1;
  uRam802070c8 = uVar1;
  (*pcRam8020068c)(4);
  return;
}
