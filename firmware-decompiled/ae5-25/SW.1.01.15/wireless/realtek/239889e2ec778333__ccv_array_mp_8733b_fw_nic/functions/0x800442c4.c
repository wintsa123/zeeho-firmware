// 功能：功能未能确认。读写 0x80206dad 的字节，向 0x80206e5c 写入字，比较 v0 与 12，调用 0x80041364。
// 名称：FUN_800442c4
// 地址：0x800442c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800442c4(char param_1,undefined1 param_2)

{
  int iVar1;

  if (param_1 == '\0') {
    FUN_80041364(param_2,0);
    FUN_800412c0(param_2,0);
    *puRam802017f8 = 0;
    *puRam802017fc = 2;
    if ((cRam80206e4b != '\0') && (bRam80206daf == 0xc)) {
      FUN_800427ec(0,0);
    }
    iVar1 = (*pcRam80200488)(uRam802051ec);
    if (iVar1 == 0) {
      if ((bRam80206daf & 4) == 0) {
        FUN_8004b77c();
      }
      FUN_800417f8(param_2);
      bRam80206dad = bRam80206dad & 0xfc;
    }
    else {
      FUN_80043ac0(0xc,1,param_2);
    }
    bRam80206dac = bRam80206dac & 0xfb;
    FUN_800405bc(0);
  }
  else if (param_1 == '\x01') {
    FUN_8004421c(param_2);
    uRam80206e50 = *puRam802014c0;
    uRam80206e54 = *puRam802014d0;
    uRam80206e58 = *puRam802014c4;
    uRam80206e5c = *puRam802014d4;
    uRam80206e60 = *puRam802015a4;
  }
  return;
}
