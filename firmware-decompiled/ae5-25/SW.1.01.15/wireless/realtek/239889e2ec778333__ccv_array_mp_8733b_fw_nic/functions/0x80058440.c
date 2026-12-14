// 功能：功能未能确认。读取 0x80206bdc 的字节，写入 s0+0x1aa5 指向的字节，按 v0 是否为零选择路径，调用 0x800582b0。
// 名称：FUN_80058440
// 地址：0x80058440
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058440(void)

{
  int iVar1;

  if ((bRam80206bdc & 1) != 0) {
    bRam80206bdd = bRam80206bdd + 0x20;
    (*pcRam80200730)();
    if (bRam80206bdd >> 5 <= bRam802051ca) {
      iVar1 = (bRam80206bdc >> 1 & 0xf) * 0xc;
      FUN_800582b0(*(char *)(iVar1 + -0x7fdf941a) - (*(byte *)(iVar1 + -0x7fdf9418) >> 4));
    }
  }
  return;
}
