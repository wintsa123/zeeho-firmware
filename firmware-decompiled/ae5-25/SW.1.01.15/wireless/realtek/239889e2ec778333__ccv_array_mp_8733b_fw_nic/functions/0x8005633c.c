// 功能：功能未能确认。读写 0x8020708d 的字节，按 v1 是否为零选择路径，经 0x802006f0 回调。
// 名称：FUN_8005633c
// 地址：0x8005633c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005633c(void)

{
  byte abStack_10 [12];

  (*pcRam802006f0)(3);
  (*pcRam802006e0)(2);
  if ((bRam8020520b & 0x40) == 0) {
    uRam8020708f = 5;
  }
  else {
    bRam8020708d = bRam8020708d & 0xf9 | 2;
    uRam8020708e = 0;
    if (cRam80206b9e != '\0') {
      bRam8020708c = bRam8020708c | 4;
    }
  }
  bRam8020708d = bRam8020708d & 0xfe;
  abStack_10[0] = bRam802070b7 >> 1;
  (*pcRam80200688)(0x42,1,abStack_10);
  return;
}
