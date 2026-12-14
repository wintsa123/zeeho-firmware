// 功能：轮询至忙位清零，撤销 0x10 标志并结束等待。可选路径两次写入 7，最后清除状态位 7。
// 名称：FUN_8004b464
// 地址：0x8004b464
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b464(void)

{
  int iVar1;

  do {
  } while ((*pbRam80201c50 & 1) != 0);
  *pbRam80201be4 = *pbRam80201be4 & 0xef;
  FUN_8004b3dc(0);
  iVar1 = FUN_800427a4();
  if ((iVar1 != 0) && ((bRam802051c5 & 8) != 0)) {
    *puRam80201c58 = *puRam80201c58 & 0xff7f;
    (*pcRam80200744)(10);
    *puRam802014a4 = 7;
    (*pcRam80200744)(10);
    *puRam80201c5c = 7;
    (*pcRam80200744)(10);
  }
  bRam80206d94 = bRam80206d94 & 0x7f;
  return;
}
