// 功能：功能未能确认。读取 0x80207250 的字，写入 v1+0x0 指向的字节，按 v1 是否为零选择路径，调用 0x8010b200。
// 名称：FUN_801081d0
// 地址：0x801081d0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800381d0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801081d0(undefined4 param_1)

{
  (*pcRam80207250)(0x80207efb,param_1,7);
  if ((bRam80207efb & 0x10) != 0) {
    FUN_8010b200(bRam80207efb >> 5);
  }
  FUN_80108358(1 << ((bRam80207efc & 0x1f) + 0xc & 0x1f));
  *pbRam8003e78c = *pbRam8003e78c | 8;
  return;
}
