// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_8004fbb4
// 地址：0x8004fbb4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fbb4(void)

{
  int iVar1;

  if (*pcRam802017f0 != '\0') {
    *pcRam802017f0 = '\0';
    *puRam802017f4 = 2;
    if ((bRam80206d94 & 2) == 0) {
      bRam80206da1 = bRam80206da1 + 1;
      bRam80206d99 = bRam80206d99 & 0xef;
      if ((bRam802051be < bRam80206da1) && (iVar1 = (*pcRam80200488)(uRam802051d4), iVar1 == 1)) {
        bRam80206d94 = bRam80206d94 & 0xdf;
      }
    }
    else {
      bRam80206d94 = bRam80206d94 & 0xfd;
      bRam80206d99 = bRam80206d99 & 0xfd;
    }
  }
  return;
}
