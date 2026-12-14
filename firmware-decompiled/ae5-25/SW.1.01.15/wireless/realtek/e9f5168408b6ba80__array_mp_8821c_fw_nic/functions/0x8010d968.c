// 功能：功能未能确认。读取 0x8003e408 的字，按 s0 是否为零选择路径，经 0x802074d0 回调。
// 名称：FUN_8010d968
// 地址：0x8010d968
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003d968。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010d968(uint param_1,ushort param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 *puStack_20;

  puStack_20 = (undefined4 *)(((param_1 & 0xff) + (*puRam8003e408 & 0xfff)) * 0x80 + iRam8003e9a4);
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
