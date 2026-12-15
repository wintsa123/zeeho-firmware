// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8005814c，根据条件分支处理。
// 名称：FUN_800582dc
// 地址：0x800582dc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800582dc(void)

{
  int iVar1;

  if ((bRam80206bc4 & 1) != 0) {
    bRam80206bc5 = bRam80206bc5 + 0x20;
    (*pcRam80200730)();
    if (bRam80206bc5 >> 5 <= bRam802051b2) {
      iVar1 = (bRam80206bc4 >> 1 & 0xf) * 0xc;
      FUN_8005814c(*(char *)(iVar1 + -0x7fdf9432) - (*(byte *)(iVar1 + -0x7fdf9430) >> 4));
    }
  }
  return;
}
