// 功能：以零值初始化 0x280 与 0x80 字节区域，逐项设置初始值 4，并复位多处控制字段。
// 名称：FUN_8004cd6c
// 地址：0x8004cd6c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004cd6c(void)

{
  undefined1 *puVar1;

  puVar1 = puRam802018f4;
  (*pcRam80200174)(puRam802018f4,0,0x280);
  do {
    *puVar1 = 4;
    puVar1 = puVar1 + 0x28;
  } while (puRam8020192c != puVar1);
  (*pcRam80200174)(uRam80201910,0,0x80);
  *puRam80201ae4 = 5;
  *puRam80201ae8 = 0;
  *puRam80201aec = *puRam80201aec & 0xe000;
  *puRam80201494 = 0;
  *puRam80201af0 = 1;
  return;
}
