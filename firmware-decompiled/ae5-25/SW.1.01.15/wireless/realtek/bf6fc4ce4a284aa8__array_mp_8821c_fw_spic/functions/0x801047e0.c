// 功能：功能未能确认。读取 0x800373c4 的字，写入 v0+0x14 指向的字。
// 名称：FUN_801047e0
// 地址：0x801047e0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800347e0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801047e0(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  puVar2 = puRam80037424;
  puVar1 = puRam8003741c;
  uRam802001dc = uRam802001c8 & *puRam800373c4;
  uVar6 = uRam802001cc & *puRam8003741c;
  uVar4 = uRam802001d4 & *puRam8003742c;
  uVar5 = uRam802001d0 & *puRam80037424;
  uVar3 = uRam802001d8 & *puRam80037434;
  uRam802001e0 = uVar6;
  uRam802001e4 = uVar5;
  uRam802001e8 = uVar4;
  uRam802001ec = uVar3;
  *puRam800373c4 = uRam802001dc;
  *puVar1 = uVar6;
  puVar1 = puRam8003742c;
  *puVar2 = uVar5;
  *puVar1 = uVar4;
  *puRam80037434 = uVar3;
  return;
}
