// 功能：功能未能确认。读写 0x802051cd 的字节，向 0x80206bdf 写入字节，比较 v1 与 100，经 0x80200178 回调。
// 名称：FUN_800575b0
// 地址：0x800575b0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x800575e4) */
/* WARNING: Removing unreachable block (ram,0x8005766a) */

void FUN_800575b0(byte *param_1)

{
  if ((param_1[5] & 1) == 0) {
    (*pcRam80200178)(0x802051c8,param_1,7);
    bRam802051c9 = (byte)(((uint)bRam802051c9 << 10) / 1000);
    if ((bRam802051ca == 100) || (bRam802051ca != 0x96)) {
      bRam802051ca = 1;
    }
    else {
      bRam802051ca = 3;
    }
    bRam80206bdf = bRam80206bdf & 0xf0 | bRam802051ca;
  }
  else {
    bRam802051cd = bRam802051cd | 1;
    uRam80206d00 = (undefined1)(((uint)param_1[1] << 10) / 1000);
    bRam80206d01 = param_1[5] >> 1;
    cRam80206d02 = param_1[2] - (param_1[5] >> 1);
    bRam802051c8 = *param_1 & 1 | *param_1 & 0xfe;
    if ((param_1[2] == 100) || (param_1[2] != 0x96)) {
      uRam80206d03 = 1;
    }
    else {
      uRam80206d03 = 3;
    }
  }
  return;
}
