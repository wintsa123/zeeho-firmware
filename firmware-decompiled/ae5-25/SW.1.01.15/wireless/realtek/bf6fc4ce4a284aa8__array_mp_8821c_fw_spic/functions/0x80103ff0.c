// 功能：功能未能确认。读取 0x800371f8 的字，写入 v1+0x0 指向的字，比较 s0 与 5000，调用 0x80103fac。
// 名称：FUN_80103ff0
// 地址：0x80103ff0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80033ff0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80103ff0(void)

{
  int iVar1;
  ushort uVar2;

  *puRam800371f8 = 0x80033ff1;
  uVar2 = 0;
  do {
    iVar1 = FUN_80103fac();
    if (iVar1 == 1) break;
    if (uVar2 == 5000) {
      *puRam80037268 = *puRam80037268 | 0x1000;
      *puRam80037410 = 0xfd;
      break;
    }
    uVar2 = uVar2 + 1;
    (*pcRam802074dc)(0x14);
  } while ((uVar2 < 0x33) || ((*pbRam80037414 & 8) == 0));
  *puRam80037410 = 0xfe;
  *puRam800371f8 = 0x80033ff2;
  return;
}
