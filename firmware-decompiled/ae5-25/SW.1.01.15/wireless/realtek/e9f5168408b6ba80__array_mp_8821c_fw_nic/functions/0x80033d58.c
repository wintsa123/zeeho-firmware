// 功能：功能未能确认。读取 0x80204a8d 的字节，写入 s0+0x48c5 指向的字节，按 a0 是否为零选择路径，调用 0x8010228c。
// 名称：FUN_80033d58
// 地址：0x80033d58
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80103d58。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80033d58(void)

{
  uint *puVar1;
  uint uVar2;

  if ((bRam80204a8d & 1) == 0) {
    bRam80204a8d = bRam80204a8d | 1;
    (*pcRam8020736c)();
    (*pcRam80207378)(0);
    (*pcRam8020737c)(0);
    if ((bRam80204a73 & 0x80) != 0) {
      (*pcRam80207374)(1);
    }
    puVar1 = puRam8003e67c;
    if ((bRam80204a74 & 2) != 0) {
      *puRam8003e67c = *puRam8003e67c | 0x1000;
      *puVar1 = *puVar1 | uRam8003e30c;
    }
    uVar2 = FUN_8010228c(bRam80207dc5 & 7,0);
    if ((((bRam80204a74 & 4) != 0) && (uRam80207dc8 < uVar2)) &&
       ((uint)bRam80207dd0 << 10 < uVar2 - uRam80207dc8)) {
      cRam80207dcc = cRam80207dcc + '\x01';
    }
  }
  return;
}
