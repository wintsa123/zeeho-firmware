// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8010bc08，根据条件分支处理，返回处理结果。
// 名称：FUN_80033a14
// 地址：0x80033a14
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103a14。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80033a14(void)

{
  if ((bRam80204a8d >> 1 & 3) == 2) {
    if ((bRam80204a8f < 3) && ((bRam80204a8c & 4) == 0)) {
      bRam80204a8f = bRam80204a8f + 1;
      (*pcRam80207370)(3);
      FUN_8010bc08(1,bRam80207dc5 & 7);
      cRam80207dc7 = cRam80207dc7 + '\x01';
      return 0;
    }
    bRam80204a8d = bRam80204a8d & 0xf9;
    uRam80204a91 = 5;
  }
  return 1;
}
