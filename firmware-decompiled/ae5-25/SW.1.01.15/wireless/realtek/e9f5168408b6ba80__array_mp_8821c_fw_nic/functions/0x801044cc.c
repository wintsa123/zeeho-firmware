// 功能：功能未能确认。读取 0x8020453c 的字节，写入 v1+0x0 指向的字节，比较 v0 与 3，调用 0x80103008。
// 名称：FUN_801044cc
// 地址：0x801044cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800344cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801044cc(int param_1,undefined1 param_2)

{
  FUN_80103008(param_2);
  FUN_801043d4(bRam8020453c & 0x7f,param_2);
  if (((bRam8020453c & 0x7f) != 0) &&
     (FUN_8010245c(*(byte *)(param_1 + 1) & 0xf,*(undefined1 *)(param_1 + 2)),
     cRam802042fc == '\x03')) {
    if ((*pbRam8003e3d8 & 2) != 0) {
      *pbRam8003e3d8 = *pbRam8003e3d8 & 0xfd;
    }
  }
  return;
}
