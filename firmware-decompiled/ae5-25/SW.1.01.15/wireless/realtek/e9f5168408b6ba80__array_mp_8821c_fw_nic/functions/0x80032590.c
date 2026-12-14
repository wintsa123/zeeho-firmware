// 功能：功能未能确认。读写 0x80100fc9 的字节，向 0x80100fc8 写入字节，比较 v1 与 100，经 0x80207250 回调。
// 名称：FUN_80032590
// 地址：0x80032590
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102590。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
/* WARNING: Removing unreachable block (ram,0x801025c2) */
/* WARNING: Removing unreachable block (ram,0x8010265a) */

void FUN_80032590(byte *param_1)

{
  if ((param_1[5] & 1) == 0) {
    bRam80100fc9 = bRam80100fc9 & 0xfe;
    (*pcRam80207250)(0x80204538,param_1,4);
    bRam80204539 = (byte)(((uint)bRam80204539 << 10) / 1000);
    if ((cRam8020453a == 'd') || (cRam8020453a != -0x6a)) {
      cRam8020453a = '\x01';
    }
    else {
      cRam8020453a = '\x03';
    }
    cRam802044db = cRam8020453a;
  }
  else {
    bRam80100fc9 = bRam80100fc9 | 1;
    uRam80100fca = (undefined1)(((uint)param_1[1] << 10) / 1000);
    bRam80100fcb = param_1[5] >> 1;
    cRam80100fcc = param_1[2] - bRam80100fcb;
    if ((param_1[2] == 100) || (param_1[2] != 0x96)) {
      uRam80100fcd = 1;
    }
    else {
      uRam80100fcd = 3;
    }
    bRam80204538 = bRam80204538 & 1 | *param_1 & 0xfe;
  }
  bRam80100fc8 = param_1[4] & 0xf | param_1[4] & 0xf0;
  return;
}
