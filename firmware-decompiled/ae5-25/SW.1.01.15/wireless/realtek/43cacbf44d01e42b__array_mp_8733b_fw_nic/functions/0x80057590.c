// 功能：功能未能确认。读写 0x802051b5 的字节，向 0x80206bc7 写入字节，比较 v1 与 100，经 0x80200178 回调。
// 名称：FUN_80057590
// 地址：0x80057590
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x800575c4) */
/* WARNING: Removing unreachable block (ram,0x8005764a) */

void FUN_80057590(byte *param_1)

{
  if ((param_1[5] & 1) == 0) {
    (*pcRam80200178)(0x802051b0,param_1,7);
    bRam802051b1 = (byte)(((uint)bRam802051b1 << 10) / 1000);
    if ((bRam802051b2 == 100) || (bRam802051b2 != 0x96)) {
      bRam802051b2 = 1;
    }
    else {
      bRam802051b2 = 3;
    }
    bRam80206bc7 = bRam80206bc7 & 0xf0 | bRam802051b2;
  }
  else {
    bRam802051b5 = bRam802051b5 | 1;
    uRam80206ce8 = (undefined1)(((uint)param_1[1] << 10) / 1000);
    bRam80206ce9 = param_1[5] >> 1;
    cRam80206cea = param_1[2] - (param_1[5] >> 1);
    bRam802051b0 = *param_1 & 1 | *param_1 & 0xfe;
    if ((param_1[2] == 100) || (param_1[2] != 0x96)) {
      uRam80206ceb = 1;
    }
    else {
      uRam80206ceb = 3;
    }
  }
  return;
}
