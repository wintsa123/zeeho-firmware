// 功能：功能未能确认。读取 0x80204070 的字，写入 v1+0x10 指向的字节，按 v0 是否为零选择路径，调用 0x80041168。
// 名称：FUN_8004391c
// 地址：0x8004391c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004391c(void)

{
  char acStack_18 [12];

  if (uRam80204070 != 0) {
    acStack_18[0] = '\0';
    FUN_80041168(0x80203f90,0,0x14,0x8020406c);
    acStack_18[0] = acStack_18[0] + '\x16';
    if ((uRam80204070 & 1) != 0) {
      FUN_80043800(0x80203f90,acStack_18);
    }
    if (acStack_18[0] != '\0') {
      FUN_800437e0(0,0,0x80203f90);
    }
  }
  return;
}
