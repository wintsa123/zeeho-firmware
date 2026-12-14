// 功能：功能未能确认。读取 0x802070e8 的字节，写入 v0+0x0 指向的字节，按 v1 是否为零选择路径，经 0x80200174 回调。
// 名称：FUN_80049a00
// 地址：0x80049a00
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80049a00(void)

{
  bool bVar1;

  bVar1 = (bRam802070e8 & 3) == 0;
  if (bVar1) {
    *pbRam80201b48 = bRam802070e8 & 3;
    (*pcRam80200174)(0x802070e8,0,0x104);
    uRam802070ec = 0x66;
    uRam802070f4 = 0x66;
    uRam802070e9 = 0xff;
    bRam802070e8 = bRam802070e8 & 0x83 | 1;
    uRam802070f0 = 1;
  }
  return bVar1;
}
