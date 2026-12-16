// 功能：复位状态并读取配置，随后用同一遍历指针清零两片相隔 16 字节的区域。
// 名称：FUN_8004c75c
// 地址：0x8004c75c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c75c(void)

{
  undefined1 *puVar1;

  uRam802051a0 = 0;
  uRam8020528e = 0;
  FUN_8004c604();
  FUN_8004cc30();
  uRam80206a28 = 0;
  puVar1 = (undefined1 *)0x80206b66;
  do {
    *puVar1 = 0;
    puVar1[0x10] = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined1 *)0x80206b76);
  uRam80206b63 = 0;
  uRam80206b64 = 0;
  uRam80206b65 = 0;
  uRam80206b62 = 0;
  return;
}
