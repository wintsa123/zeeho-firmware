// 功能：功能未能确认。读取 0x80206da1 的字节，写入 v0+0x1c84 指向的字节，按比较结果决定是否转到 0x80042158，调用 0x80041c34。
// 名称：FUN_80042100
// 地址：0x80042100
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80042100(void)

{
  if ((bRam802051be < bRam80206da1) &&
     (bRam80206da4 = bRam80206da4 + 1, bRam80206da4 <= bRam80206e59)) {
    cRam80206db0 = cRam80206db0 + '\x01';
    cRam80206db5 = (bRam80206da1 - 2) * '\b' + cRam80206da0;
    FUN_80041c34(cRam80206db0,uRam80206db1,cRam80206db5,3);
  }
  return;
}
