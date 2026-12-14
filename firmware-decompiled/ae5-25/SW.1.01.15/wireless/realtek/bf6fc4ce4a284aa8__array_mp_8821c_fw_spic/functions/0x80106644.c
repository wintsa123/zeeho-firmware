// 功能：功能未能确认。读取 0x80207588 的字，写入 a1+0x0 指向的字节，按 v0 是否为零选择路径，经 0x80207588 回调。
// 名称：FUN_80106644
// 地址：0x80106644
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036644。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80106644(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;

  (*pcRam80207588)();
  (*pcRam80207584)(2);
  (*pcRam80207588)();
  puVar1 = puRam8003754c;
  *puRam8003754c = 0;
  *puRam80037564 = *puRam80037564 & 0xfffffcff;
  *puRam80037568 = 1;
  *puRam8003756c = 3;
  puVar2 = puRam80037570;
  *puRam80037570 = 0x52;
  *puVar2 = (char)((uint)param_1 >> 0x10);
  *puVar2 = (char)((uint)param_1 >> 8);
  *puVar2 = (char)param_1;
  *puVar1 = 1;
  do {
  } while ((*pbRam8003757c & 1) != 0);
  do {
    uVar3 = (*pcRam80207580)();
  } while ((uVar3 & 1) != 0);
  (*pcRam80207588)();
  (*pcRam80207584)(0x3e);
  (*pcRam8020758c)();
  return 1;
}
