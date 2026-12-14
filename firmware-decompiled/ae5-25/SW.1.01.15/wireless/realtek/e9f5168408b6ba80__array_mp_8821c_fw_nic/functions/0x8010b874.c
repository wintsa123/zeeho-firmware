// 功能：功能未能确认。读写 0x80207dd8 的半字，按 v0 是否为零选择路径，调用 0x8010b3f0。
// 名称：FUN_8010b874
// 地址：0x8010b874
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b874。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b874(void)

{
  ushort uVar1;
  ushort uVar2;

  uVar1 = *puRam8003e914;
  uVar2 = uVar1 & 0x7fff;
  if (((uRam80207dd8 ^ uVar2) & 2) != 0) {
    FUN_8010b3f0();
  }
  if (((uVar1 & 2) == 0) && ((uRam80207dd8 & 2) == 0)) {
    FUN_8010b3f0();
  }
  if ((((uRam80207dd8 ^ uVar2) & 0x80) != 0) && ((uVar1 & 0x80) == 0)) {
    FUN_80105828(0,1);
  }
  uRam80207dd8 = uVar2;
  return;
}
