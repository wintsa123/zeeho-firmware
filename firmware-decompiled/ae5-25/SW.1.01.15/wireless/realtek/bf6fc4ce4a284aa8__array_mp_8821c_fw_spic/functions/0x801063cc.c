// 功能：功能未能确认。读写 0x80100fc8 的字节，比较 v0 与 1，调用 0x801062b8。
// 名称：FUN_801063cc
// 地址：0x801063cc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800363cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801063cc(void)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;

  *puRam80037548 = *puRam80037548 | uRam8003732c;
  puVar3 = puRam80037550;
  puVar2 = puRam8003754c;
  *puRam8003754c = 0;
  *puVar3 = 1;
  uVar1 = uRam800372e4;
  *puRam80037554 = 1;
  *puRam80037558 = 0;
  *puRam8003755c = *puRam8003755c | uVar1;
  *puRam80037560 = 0;
  *puVar2 = 1;
  (*pcRam8020724c)(0x80100fc8,0,0x18);
  iVar4 = (*pcRam80207590)(0x80100fc9);
  if (iVar4 == 1) {
    FUN_801062b8();
    if ((uRam80037238 < uRam80100fd0) && (cRam80100fdd == '\0')) {
      iRam80100fd8 = (uint)bRam80100fcd << 0x18;
    }
    bRam80100fc8 = bRam80100fc8 | 1;
  }
  return;
}
