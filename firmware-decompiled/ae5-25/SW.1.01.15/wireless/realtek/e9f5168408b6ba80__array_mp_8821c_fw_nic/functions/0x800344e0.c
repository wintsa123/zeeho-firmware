// 功能：功能未能确认。读取 0x8003e498 的字，写入 a0+0x0 指向的半字，按 v0 是否为零选择路径，调用 0x80109d08。
// 名称：FUN_800344e0
// 地址：0x800344e0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801044e0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800344e0(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puStack_18;
  ushort *puStack_14;

  (*pcRam802074d0)(0x1b00,0xffffffff,(param_2 & 0xff) << 1 | uRam8003e498);
  if ((param_1 & 0xff) == 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
  }
  (*pcRam802074d0)(0x1b0c,0x3000,uVar1);
  (*pcRam802074d0)(0x1bd4,uRam8003e4a4,0x10);
  iVar2 = (param_1 & 0xff) + (param_2 & 0xff) * 2;
  puStack_18 = (ushort *)(iVar2 * 0x10 + -0x7fdfbe4c);
  puStack_14 = (ushort *)(iVar2 * 0x10 + -0x7fdfbf4c);
  iVar2 = iRam8003e4b8;
  do {
    (*pcRam802074d0)(0x1bd8,0xffffffff,iVar2);
    uVar1 = FUN_80109d08(0x1bfc,0xffffffff);
    iVar2 = iVar2 + 4;
    *puStack_14 = (ushort)((uint)uRam8003e4bc >> 0x10) & (ushort)((uint)uVar1 >> 0x10);
    puStack_14 = puStack_14 + 1;
    *puStack_18 = (ushort)uVar1 & 0xfff;
    puStack_18 = puStack_18 + 1;
  } while (iRam8003e4c0 != iVar2);
  (*pcRam802074d0)(0x1bd8,0xffffffff,0);
  (*pcRam802074d0)(0x1b0c,0x3000,0);
  return;
}
