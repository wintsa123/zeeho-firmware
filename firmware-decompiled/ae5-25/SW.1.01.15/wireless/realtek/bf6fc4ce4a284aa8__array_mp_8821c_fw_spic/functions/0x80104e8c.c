// 功能：功能未能确认。读写 0x80200254 的字，按 v0 是否为零选择路径，调用 0x801026d8。
// 名称：FUN_80104e8c
// 地址：0x80104e8c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034e8c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104e8c(void)

{
  int iVar1;

  iVar1 = FUN_801026d8(0,0xff7e);
  if ((iVar1 >> (bRam8020889c & 0x1f) & 1U) != 0) {
    uRam8020889e = FUN_80104e04((uint)bRam8020889c,(byte *)0x8020829c);
    uRam80200254 = uRam80200254 | 0x8000;
  }
  return;
}
