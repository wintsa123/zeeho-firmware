// 功能：功能未能确认。读取 0x8020181c 的字，写入 v1+0x0 指向的字，比较 v0 与 32，调用 0x8004d73c。
// 名称：FUN_8004d8ec
// 地址：0x8004d8ec
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d8ec(byte param_1)

{
  undefined1 uVar1;

  if (param_1 == 0x20) {
    *puRam8020181c = *puRam8020181c | uRam802017e8;
    uVar1 = uRam802051ad;
  }
  else if (param_1 < 0x21) {
    if (param_1 == 0) {
      *puRam8020181c = *puRam8020181c | uRam802017e8;
      uVar1 = uRam802051ab;
    }
    else {
      if (param_1 != 0x10) {
        return;
      }
      *puRam8020181c = *puRam8020181c | uRam802014f4;
      uVar1 = uRam802051ac;
    }
  }
  else if (param_1 == 0x30) {
    *puRam8020181c = *puRam8020181c | uRam802014f4;
    uVar1 = uRam802051ae;
  }
  else {
    if (param_1 != 0x40) {
      return;
    }
    *puRam8020181c = *puRam8020181c | uRam802017e8;
    uVar1 = uRam802051af;
  }
  FUN_8004d73c(uVar1);
  return;
}
