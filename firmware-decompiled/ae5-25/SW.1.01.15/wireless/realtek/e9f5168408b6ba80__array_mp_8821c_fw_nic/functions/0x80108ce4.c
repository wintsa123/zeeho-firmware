// 功能：功能未能确认。读取 0x8003e718 的字，写入 v0+0x14 指向的字。
// 名称：FUN_80108ce4
// 地址：0x80108ce4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038ce4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108ce4(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  puVar2 = puRam8003e7c8;
  puVar1 = puRam8003e7c0;
  uRam802001dc = uRam802001c8 & *puRam8003e718;
  uVar6 = uRam802001cc & *puRam8003e7c0;
  uVar4 = uRam802001d4 & *puRam8003e7d0;
  uVar5 = uRam802001d0 & *puRam8003e7c8;
  uVar3 = uRam802001d8 & *puRam8003e7d8;
  uRam802001e0 = uVar6;
  uRam802001e4 = uVar5;
  uRam802001e8 = uVar4;
  uRam802001ec = uVar3;
  *puRam8003e718 = uRam802001dc;
  *puVar1 = uVar6;
  puVar1 = puRam8003e7d0;
  *puVar2 = uVar5;
  *puVar1 = uVar4;
  *puRam8003e7d8 = uVar3;
  return;
}
