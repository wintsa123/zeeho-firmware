// 功能：功能未能确认。读取 0x80207254 的字，按 v0 是否为零选择路径，经 0x80207254 回调。
// 名称：FUN_8010b0cc
// 地址：0x8010b0cc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b0cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b0cc(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 & 0xff) == 0) {
    uVar1 = 1;
    iVar2 = 0x2000;
  }
  else {
    uVar1 = 2;
    iVar2 = 1 << (((param_1 & 0xff) - 1) * 2 & 0x1f);
  }
  (*pcRam80207254)(uVar1,iVar2);
  return;
}
