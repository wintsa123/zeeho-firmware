// 功能：功能未能确认。读取 0x80204d30 的字节，写入 v0+0x0 指向的字节，按 v1 是否为零选择路径，调用 0x80105328。
// 名称：FUN_8010550c
// 地址：0x8010550c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003550c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_8010550c(void)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = (bRam80204d30 & 1) != 0;
  if (bVar1) {
    *puRam800374cc = 0;
    bRam80204d30 = bRam80204d30 & 0xfd;
    uVar2 = FUN_80105328();
    FUN_801053ac(uVar2);
    bRam80204d30 = bRam80204d30 | 2;
    (*pcRam802072b0)(0x115c,1,uRam80207d60);
  }
  return bVar1;
}
