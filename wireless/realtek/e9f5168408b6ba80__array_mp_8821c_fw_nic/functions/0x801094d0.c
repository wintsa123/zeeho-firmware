// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801087b0、FUN_801031e8，根据条件分支处理。
// 名称：FUN_801094d0
// 地址：0x801094d0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800394d0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801094d0(undefined1 param_1)

{
  byte bVar1;

  if ((bRam80204542 & 1) != 0) {
    bRam80204542 = bRam80204542 & 0xfe;
    bVar1 = FUN_801087b0(param_1,0);
    bRam80204542 = bRam80204542 & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) != 0) {
      FUN_801031e8(param_1);
    }
  }
  return;
}
