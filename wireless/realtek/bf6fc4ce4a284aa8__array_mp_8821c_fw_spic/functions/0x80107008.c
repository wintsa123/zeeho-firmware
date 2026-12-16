// 功能：以输入低字节和 12 位基准定位 0x80 字节块，按第二个参数指定的字数向 0x1998 逐字提交，首字单独重复提交。
// 名称：FUN_80107008
// 地址：0x80107008
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037008。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107008(uint param_1,ushort param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 *puStack_20;

  puStack_20 = (undefined4 *)(((param_1 & 0xff) + (*puRam80037464 & 0xfff)) * 0x80 + iRam800375a4);
  for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1) {
    uVar1 = *puStack_20;
    if (uVar2 == 0) {
      (*pcRam802074d0)(0x1998,0xffffffff,uVar1);
    }
    (*pcRam802074d0)(0x1998,0xffffffff,uVar1);
    puStack_20 = puStack_20 + 1;
  }
  return;
}
