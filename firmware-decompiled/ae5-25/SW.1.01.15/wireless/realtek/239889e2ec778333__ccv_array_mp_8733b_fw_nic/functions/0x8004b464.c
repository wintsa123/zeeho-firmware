// 功能：轮询至忙位清零，撤销 0x10 标志并结束等待。可选路径两次写入 7，最后清除状态位 7。
// 名称：FUN_8004b464
// 地址：0x8004b464
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b464(void)

{
  int iVar1;

  do {
  } while ((*pbRam80201c58 & 1) != 0);
  *pbRam80201bec = *pbRam80201bec & 0xef;
  FUN_8004b3dc(0);
  iVar1 = FUN_800427a4();
  if ((iVar1 != 0) && ((bRam802051dd & 8) != 0)) {
    *puRam80201c60 = *puRam80201c60 & 0xff7f;
    (*pcRam80200744)(10);
    *puRam802014ac = 7;
    (*pcRam80200744)(10);
    *puRam80201c64 = 7;
    (*pcRam80200744)(10);
  }
  bRam80206dac = bRam80206dac & 0x7f;
  return;
}
