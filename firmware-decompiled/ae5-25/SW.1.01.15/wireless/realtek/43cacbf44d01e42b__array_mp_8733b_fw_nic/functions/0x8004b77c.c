// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004f0b0、FUN_8004df78，根据条件分支处理。
// 名称：FUN_8004b77c
// 地址：0x8004b77c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b77c(void)

{
  int iVar1;

  iVar1 = FUN_8004f0b0(0x1c24,1);
  if (iVar1 != 0) {
    *pbRam80201c64 = *pbRam80201c64 | 2;
    *puRam80201bec = 0xff;
    FUN_8004df78(0x80207218,0);
    (*pcRam80200684)(1);
  }
  return;
}
